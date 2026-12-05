#!/usr/bin/env python3
"""
build_layer1.py — Deterministic, zero-rounding Layer 1 extractor for GrandFantasia.exe (32-bit)
decompiled codebase + client64 (src + libs) parity cross-reference.
"""

import csv
import json
import os
import re
from collections import Counter, defaultdict
from datetime import datetime, timezone
from pathlib import Path

GF_ROOT = Path(r"E:\GAMES\074\gf_decompiled")
CLIENT64_ROOT = Path(r"E:\GAMES\074\re-project\client64")
CLIENT64_SRC = CLIENT64_ROOT / "src"
CLIENT64_LIBS = CLIENT64_ROOT / "libs"
OUT_ROOT = Path(r"E:\GAMES\074\gf-decompiled-atlas")
LAYER1_DIR = OUT_ROOT / "layer1"

BATCH_HEADER_RE = re.compile(r"^// --- (.+?) @ ([0-9a-fA-F]+) \((\d+) bytes\) ---$")
CALL_RE = re.compile(r"\b((?:FUN_|LAB_|thunk_FUN_|__)[0-9a-zA-Z_]+)\s*\(")
HEX_CONST_RE = re.compile(r"\b0x[0-9a-fA-F]{3,8}\b")
STRING_LIT_RE = re.compile(r'"(?:\\.|[^"\\])*"')
RAW_STRING_RE = re.compile(r'R"([A-Za-z0-9_]*)\(.*?\)\1"', re.DOTALL)
FLOAT_CONST_RE = re.compile(r"(?<![\w.])\d+\.\d+(?:[eE][+-]?\d+)?[fF]?\b")
CLIENT64_OPCODE_RE = re.compile(r"\b0x[0-9a-fA-F]{4}\b")
CLIENT64_FUNC_RE = re.compile(
    r"^(?:static\s+|inline\s+|virtual\s+|constexpr\s+)*"
    r"(?:const\s+)?[A-Za-z_][\w:<>,\s*&]*\b([A-Za-z_]\w*(?:::[A-Za-z_]\w*)?)\s*\([^;{}]*\)\s*(?:const\s*)?(?:noexcept\s*)?(?:override\s*)?\{",
    re.MULTILINE,
)
CLIENT64_TYPE_RE = re.compile(
    r"^\s*(?:struct|class|enum(?:\s+class)?)\s+(?:alignas\([^)]*\)\s+)?([A-Za-z_]\w*)\b",
    re.MULTILINE,
)
CPP_KEYWORDS = {
    "if", "else", "for", "while", "switch", "case", "catch", "try", "do",
    "return", "sizeof", "alignof", "alignas", "decltype", "static_assert",
    "constexpr", "consteval", "constinit", "register", "namespace", "using",
    "typedef", "struct", "class", "enum", "union", "template", "typename",
    "public", "private", "protected", "operator", "new", "delete", "throw",
}
HLSL_STRUCT_NAMES = {"VSIn", "VSOut", "PSIn", "PSOut"}


def classify_function(name: str, addr_int: int, rtti_funcs: set) -> str:
    if name.startswith("thunk_"):
        return "thunk"
    if any(
        name.startswith(p)
        for p in (
            "__crt", "_crt", "__security", "_RTC", "__SEH", "_SEH", "__alloca",
            "_chkstk", "__ftol", "_ftol", "__aulldiv", "__alldiv", "__allmul",
            "__aullrem", "__allrem", "_memcpy", "_memset", "_memmove", "_malloc",
            "_free", "_realloc", "_printf", "_sprintf", "_fopen", "_fclose",
            "_fread", "_fwrite", "_strlen", "_strcmp", "_strcpy", "_strcat",
            "_atoi", "_strtol", "___", "__",
        )
    ):
        return "crt_stl"
    if not name.startswith("FUN_"):
        if "Ni" in name or "Gamebryo" in name:
            return "gamebryo_named"
        return "named_symbol"
    if addr_int in rtti_funcs:
        return "rtti_vtable_method"
    if 0x004E0000 <= addr_int <= 0x00520000:
        return "crt_range_candidate"
    return "game_or_engine"


def classify_rtti_class(mangled: str) -> str:
    # 1. Stdlib & runtime memory allocators first
    if "@std@@" in mangled or "bad_alloc" in mangled or ".?AVexception@" in mangled or ".?AVtype_info@" in mangled:
        return "stdlib"
    if any(k in mangled for k in ("TCMalloc", "MallocExtension", "SysAllocator", "VirtualSysAllocator", "PageHeap")):
        return "memory_runtime"
    # 2. Network protocol (lapis, CNC_*, CNE_*) BEFORE ui_wnd/world_scene/entity_actor
    if any(k in mangled for k in ("@lapis@@", "INetCommand", "CNC_", "CNE_", "NetEvent", "BinStream", "Socket", "Protocol", "Packet", "NetSession")):
        if "CLogger@lapis" not in mangled:
            return "network"
    # 3. VFS / Storage / XML / Logging / Anti-cheat containers
    if any(k in mangled for k in ("PackCtrl", "PkgFileInfo", "PkgSplitInfo", "TinyMap", "TinyVMap", "CCrc32", "TiXml", "CLogger", "IllegalPlugin", "?$List@")):
        return "vfs_storage_infra"
    # 4. Gamebryo engine classes
    if ".?AVNi" in mangled or ".?AUNi" in mangled or "NiT" in mangled:
        return "gamebryo_ni"
    # 5. UI windows & controls
    if any(k in mangled for k in ("Wnd", "UI@", "Dialog", "Dlg@", "Button", "Edit@", "Frame", "Cursor")):
        return "ui_wnd"
    # 6. Audio
    if any(k in mangled for k in ("Sound", "Audio", "Music", "Miles")):
        return "audio"
    # 7. World / Scene / Map
    if any(k in mangled for k in ("Scene", "Map", "Terrain", "World", "Zone", "Camera", "Light")):
        return "world_scene"
    # 8. Entities / Actors
    if any(k in mangled for k in ("Char", "Actor", "Player", "Npc", "Mob", "Monster", "Pet", "Elf", "Sprite", "LifeEntity", "GameObj")):
        return "entity_actor"
    # 9. Gameplay systems
    if any(k in mangled for k in ("Item", "Skill", "Quest", "Buff", "Guild", "Family", "Trade", "Shop", "Auction", "Isle", "Race", "Battlefield")):
        return "gameplay_systems"
    # 10. Graphics / FX
    if any(k in mangled for k in ("Effect", "Particle", "Shader", "Render", "Texture", "Mesh")):
        return "graphics_fx"
    # 11. Managers / Core
    if any(k in mangled for k in ("Manager", "Mgr", "System", "Factory")):
        return "managers_core"
    return "other_game"


def load_metadata():
    meta_dir = GF_ROOT / "metadata"
    meta = {}

    funcs_meta = {}
    with open(meta_dir / "functions.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            addr = row["address"].lower().replace("0x", "").zfill(8)
            funcs_meta[addr] = row
    meta["functions"] = funcs_meta

    for key, fname in (
        ("imports", "imports.csv"),
        ("strings", "strings.csv"),
        ("opcodes_v3", "opcodes_v3.csv"),
        ("opcodes_detailed", "opcodes_detailed.csv"),
    ):
        with open(meta_dir / fname, "r", encoding="utf-8", errors="replace", newline="") as f:
            meta[key] = list(csv.DictReader(f))

    with open(meta_dir / "rtti_vtables_full.json", "r", encoding="utf-8", errors="replace") as f:
        meta["rtti"] = json.load(f)

    return meta


def parse_all_batches(meta):
    batches_dir = GF_ROOT / "all_batches"
    c_files = sorted(batches_dir.glob("*.c"))

    # Correct schema: vt["vtable"] and vt["vfuncs"]
    rtti_funcs = set()
    rtti_func_to_class = defaultdict(list)
    for entry in meta["rtti"]:
        mangled = entry.get("mangled", "")
        for vt in entry.get("vtables", []):
            if not isinstance(vt, dict):
                continue
            for va in vt.get("vfuncs", []):
                if isinstance(va, str):
                    try:
                        v_int = int(va, 16)
                        rtti_funcs.add(v_int)
                        rtti_func_to_class[v_int].append(mangled)
                    except ValueError:
                        pass

    opcode_func_map = defaultdict(list)
    for op in meta["opcodes_v3"]:
        tag = f"{op.get('channel')}:{op.get('opcode_hex')}({op.get('dir')})"
        for col in ("ctor", "t_ser", "t_deser", "t_exec", "c2s_send"):
            v = (op.get(col) or "").strip().lower().replace("0x", "")
            if v and v != "004dd140":  # skip __purecall
                opcode_func_map[v.zfill(8)].append(f"{tag}.{col}")

    string_func_map = defaultdict(list)
    for s in meta["strings"]:
        xrefs = s.get("xref_funcs", "")
        if not xrefs:
            continue
        val = s.get("value", "")[:80]
        for tok in xrefs.split(";"):
            tok = tok.strip()
            if not tok:
                continue
            addr_part = tok.split(":")[0].lower().replace("0x", "").zfill(8)
            if len(string_func_map[addr_part]) < 5:
                string_func_map[addr_part].append(val)

    index_rows = 0
    idx_path = batches_dir / "ALL_FUNCTIONS_INDEX.csv"
    if idx_path.exists():
        with open(idx_path, "r", encoding="utf-8", errors="replace") as f:
            index_rows = sum(1 for _ in f) - 1

    all_funcs = []
    batch_summaries = []
    hex_counter = Counter()
    float_counter = Counter()
    hex_examples = defaultdict(list)
    float_examples = defaultdict(list)
    total_c_text_bytes = 0

    for c_file in c_files:
        f_sz = c_file.stat().st_size
        total_c_text_bytes += f_sz
        text = c_file.read_text(encoding="utf-8", errors="replace")
        lines = text.splitlines()
        batch_name = c_file.stem

        cur = None
        batch_funcs = []
        batch_rtti = set()
        batch_opcodes = set()
        batch_strings = []
        batch_cat_counts = Counter()

        def flush_cur():
            if not cur:
                return
            body = "\n".join(cur["lines"])
            body_no_str = STRING_LIT_RE.sub('""', body)
            addr_hex = cur["addr"].lower().zfill(8)
            addr_int = int(addr_hex, 16)
            fmeta = meta["functions"].get(addr_hex, {})
            cat = classify_function(cur["name"], addr_int, rtti_funcs)
            callees = sorted(set(CALL_RE.findall(body_no_str)) - {cur["name"]})
            hex_consts = set(HEX_CONST_RE.findall(body_no_str))
            float_consts = set(FLOAT_CONST_RE.findall(body_no_str))

            for hc in hex_consts:
                val = int(hc, 16)
                if 0x100 <= val <= 0x003FFFFF or val >= 0x01000000:
                    hex_counter[hc.lower()] += 1
                    if len(hex_examples[hc.lower()]) < 5:
                        hex_examples[hc.lower()].append(f"{cur['name']}@{batch_name}")
            for fc in float_consts:
                if fc in ("0.0", "1.0", "0.0f", "1.0f", "2.0", "2.0f"):
                    continue
                try:
                    fval = float(fc.rstrip("fF"))
                except ValueError:
                    continue
                # Filter IEEE-754 subnormals produced by Ghidra integer reinterpretation
                if 0.0 < abs(fval) < 1e-37:
                    continue
                float_counter[fc] += 1
                if len(float_examples[fc]) < 5:
                    float_examples[fc].append(f"{cur['name']}@{batch_name}")

            rtti_hits = rtti_func_to_class.get(addr_int, [])
            for r in rtti_hits:
                batch_rtti.add(r)
            op_hits = opcode_func_map.get(addr_hex, [])
            for o in op_hits:
                batch_opcodes.add(o)
            str_hits = string_func_map.get(addr_hex, [])
            for sh in str_hits:
                if len(batch_strings) < 12:
                    batch_strings.append(sh)

            sig_line = ""
            for ln in cur["lines"]:
                s = ln.strip()
                if s and not s.startswith("//") and not s.startswith("{"):
                    sig_line = s[:200]
                    break

            rec = {
                "batch": batch_name,
                "address": f"0x{addr_hex}",
                "addr_int": addr_int,
                "name": cur["name"],
                "size_bytes": cur["size_bytes"],
                "line_count": len(cur["lines"]),
                "category": cat,
                "callers_count": int(fmeta.get("callers_count", 0) or 0),
                "callees_count": int(fmeta.get("callees_count", 0) or 0),
                "xrefs_count": int(fmeta.get("xrefs_count", 0) or 0),
                "is_thunk": int(fmeta.get("is_thunk", 0) or 0),
                "calling_convention": fmeta.get("calling_convention", ""),
                "signature": sig_line,
                "direct_calls_count": len(callees),
                "rtti_classes": ";".join(rtti_hits[:3]),
                "opcodes": ";".join(op_hits[:3]),
            }
            all_funcs.append(rec)
            batch_funcs.append(rec)
            batch_cat_counts[cat] += 1

        for ln in lines:
            m = BATCH_HEADER_RE.match(ln)
            if m:
                flush_cur()
                cur = {
                    "name": m.group(1),
                    "addr": m.group(2),
                    "size_bytes": int(m.group(3)),
                    "lines": [],
                }
            elif cur is not None:
                cur["lines"].append(ln)
        flush_cur()

        if batch_funcs:
            min_a = min(x["addr_int"] for x in batch_funcs)
            max_a = max(x["addr_int"] for x in batch_funcs)
            tot_b = sum(x["size_bytes"] for x in batch_funcs)
            top_hot = sorted(batch_funcs, key=lambda x: (-x["xrefs_count"], -x["size_bytes"]))[:3]
            batch_summaries.append({
                "batch": batch_name,
                "file": c_file.name,
                "file_bytes": f_sz,
                "func_count": len(batch_funcs),
                "min_addr": f"0x{min_a:08x}",
                "max_addr": f"0x{max_a:08x}",
                "total_code_bytes": tot_b,
                "categories": dict(batch_cat_counts),
                "rtti_count": len(batch_rtti),
                "rtti_sample": sorted(batch_rtti)[:5],
                "opcode_count": len(batch_opcodes),
                "opcode_sample": sorted(batch_opcodes)[:5],
                "top_funcs": [f"{x['name']}({x['size_bytes']}B,{x['xrefs_count']}xr)" for x in top_hot],
                "strings_sample": batch_strings[:5],
            })

    return {
        "c_file_count": len(c_files),
        "total_c_text_bytes": total_c_text_bytes,
        "index_rows": index_rows,
        "all_funcs": all_funcs,
        "batch_summaries": batch_summaries,
        "hex_counter": hex_counter,
        "float_counter": float_counter,
        "hex_examples": hex_examples,
        "float_examples": float_examples,
    }


def scan_cpp_tree(base_dir: Path, label: str):
    if not base_dir.exists():
        return {"label": label, "files": [], "total_bytes": 0, "total_lines": 0, "cpp_types": [], "hlsl_types": [], "opcodes_seen_16bit": []}
    files_info = []
    all_cpp_types = set()
    all_hlsl_types = set()
    all_opcodes = set()
    total_bytes = 0
    total_lines = 0
    for fp in sorted(base_dir.rglob("*")):
        if not fp.is_file() or fp.suffix.lower() not in (".cpp", ".hpp", ".h", ".c", ".cc"):
            continue
        rel = fp.relative_to(base_dir).as_posix()
        txt = fp.read_text(encoding="utf-8", errors="replace")
        lines = txt.splitlines()
        sz = fp.stat().st_size
        total_bytes += sz
        total_lines += len(lines)

        # Strip raw string literals (inline HLSL shaders) before C++ parsing
        txt_no_raw = RAW_STRING_RE.sub('""', txt)
        raw_types = [t for t in CLIENT64_TYPE_RE.findall(txt_no_raw) if t not in CPP_KEYWORDS]
        cpp_types = sorted(set(t for t in raw_types if t not in HLSL_STRUCT_NAMES))
        hlsl_in_file = sorted(set(t for t in CLIENT64_TYPE_RE.findall(txt) if t in HLSL_STRUCT_NAMES))
        funcs = sorted(set(f for f in CLIENT64_FUNC_RE.findall(txt_no_raw) if f.split("::")[-1] not in CPP_KEYWORDS))

        # Only scan 16-bit hex opcodes in network-related files
        if "net" in rel.lower() or "protocol" in rel.lower() or "session" in rel.lower():
            ops = sorted(set(x.lower() for x in CLIENT64_OPCODE_RE.findall(txt_no_raw)))
            all_opcodes.update(ops)

        all_cpp_types.update(cpp_types)
        all_hlsl_types.update(hlsl_in_file)
        files_info.append({
            "path": rel,
            "bytes": sz,
            "lines": len(lines),
            "cpp_types_count": len(cpp_types),
            "cpp_types_sample": cpp_types[:12],
            "funcs_count": len(funcs),
            "funcs_sample": funcs[:12],
        })
    return {
        "label": label,
        "files": files_info,
        "total_bytes": total_bytes,
        "total_lines": total_lines,
        "cpp_types": sorted(all_cpp_types),
        "hlsl_types": sorted(all_hlsl_types),
        "opcodes_seen_16bit": sorted(all_opcodes),
    }


def write_outputs(meta, parsed, c64_src, c64_libs):
    LAYER1_DIR.mkdir(parents=True, exist_ok=True)
    now_iso = datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")

    all_funcs = parsed["all_funcs"]
    cat_counts = Counter(f["category"] for f in all_funcs)
    total_x86_bytes = sum(f["size_bytes"] for f in all_funcs)
    named_file_count = sum(1 for p in (GF_ROOT / "named").rglob("*") if p.is_file())

    # 00_MASTER_METRICS
    metrics = {
        "generated_at_utc": now_iso,
        "source_binary": "GrandFantasia.exe (32-bit x86, Gamebryo)",
        "exact_counts": {
            "all_batches_total_files": len(list((GF_ROOT / "all_batches").iterdir())),
            "all_batches_c_files": parsed["c_file_count"],
            "all_functions_index_csv_rows": parsed["index_rows"],
            "parsed_c_functions": len(all_funcs),
            "metadata_functions_csv_rows": len(meta["functions"]),
            "named_dir_files": named_file_count,
            "metadata_imports_rows": len(meta["imports"]),
            "metadata_strings_rows": len(meta["strings"]),
            "metadata_opcodes_v3_rows": len(meta["opcodes_v3"]),
            "metadata_opcodes_detailed_rows": len(meta["opcodes_detailed"]),
            "metadata_rtti_classes": len(meta["rtti"]),
            "total_decompiled_x86_code_bytes": total_x86_bytes,
            "total_decompiled_c_text_bytes": parsed["total_c_text_bytes"],
            "client64_src_files": len(c64_src["files"]),
            "client64_src_lines": c64_src["total_lines"],
            "client64_src_bytes": c64_src["total_bytes"],
            "client64_libs_files": len(c64_libs["files"]),
            "client64_libs_lines": c64_libs["total_lines"],
            "client64_libs_bytes": c64_libs["total_bytes"],
        },
        "function_categories": dict(cat_counts),
        "address_bounds": {
            "min_func_addr": f"0x{min(f['addr_int'] for f in all_funcs):08x}",
            "max_func_addr": f"0x{max(f['addr_int'] for f in all_funcs):08x}",
        },
        "largest_functions_top30": [
            {
                "name": f["name"],
                "address": f["address"],
                "batch": f["batch"],
                "size_bytes": f["size_bytes"],
                "line_count": f["line_count"],
                "xrefs_count": f["xrefs_count"],
            }
            for f in sorted(all_funcs, key=lambda x: -x["size_bytes"])[:30]
        ],
        "most_referenced_functions_top30": [
            {
                "name": f["name"],
                "address": f["address"],
                "batch": f["batch"],
                "xrefs_count": f["xrefs_count"],
                "callers_count": f["callers_count"],
                "size_bytes": f["size_bytes"],
            }
            for f in sorted(all_funcs, key=lambda x: -x["xrefs_count"])[:30]
        ],
    }
    (LAYER1_DIR / "00_MASTER_METRICS.json").write_text(json.dumps(metrics, indent=2), encoding="utf-8")

    md0 = [
        "# Grand Fantasia (`GrandFantasia.exe`) — Layer 1 Master Metrics (Zero-Rounding)",
        "",
        f"Generated UTC: `{now_iso}`",
        "",
        "## Exact Inventory Counts",
        "| Metric | Exact Value |",
        "|---|---:|",
    ]
    for k, v in metrics["exact_counts"].items():
        md0.append(f"| `{k}` | `{v}` |")
    md0 += ["", "## Function Categories", "| Category | Count |", "|---|---:|"]
    for k, v in sorted(cat_counts.items(), key=lambda x: -x[1]):
        md0.append(f"| `{k}` | `{v}` |")
    md0 += [
        "",
        "## Top 30 Largest Functions (Exact Bytes)",
        "| # | Address | Name | Batch | Size (bytes) | Lines | XRefs |",
        "|---:|---|---|---|---:|---:|---:|",
    ]
    for i, f in enumerate(metrics["largest_functions_top30"], 1):
        md0.append(f"| {i} | `{f['address']}` | `{f['name']}` | `{f['batch']}` | `{f['size_bytes']}` | `{f['line_count']}` | `{f['xrefs_count']}` |")
    md0 += [
        "",
        "## Top 30 Most Referenced Functions (Exact XRefs)",
        "| # | Address | Name | Batch | XRefs | Callers | Size (bytes) |",
        "|---:|---|---|---|---:|---:|---:|",
    ]
    for i, f in enumerate(metrics["most_referenced_functions_top30"], 1):
        md0.append(f"| {i} | `{f['address']}` | `{f['name']}` | `{f['batch']}` | `{f['xrefs_count']}` | `{f['callers_count']}` | `{f['size_bytes']}` |")
    (LAYER1_DIR / "00_MASTER_METRICS.md").write_text("\n".join(md0) + "\n", encoding="utf-8")

    # 01_BATCH_MAP
    (LAYER1_DIR / "01_BATCH_MAP.json").write_text(json.dumps(parsed["batch_summaries"], indent=2), encoding="utf-8")
    md1 = [
        "# Batch Map (All 1,306 `.c` Batches — Zero-Rounding)",
        "",
        "| Batch | Addr Range | Funcs | x86 Bytes | C Text Bytes | RTTI | Opcodes | Top Functions |",
        "|---|---|---:|---:|---:|---:|---:|---|",
    ]
    for b in parsed["batch_summaries"]:
        top_s = ", ".join(b["top_funcs"]).replace("|", "\\|")
        md1.append(
            f"| [`{b['batch']}`](../decompiled/all_batches/{b['file']}) | `{b['min_addr']}..{b['max_addr']}` | `{b['func_count']}` | `{b['total_code_bytes']}` | `{b['file_bytes']}` | `{b['rtti_count']}` | `{b['opcode_count']}` | {top_s} |"
        )
    (LAYER1_DIR / "01_BATCH_MAP.md").write_text("\n".join(md1) + "\n", encoding="utf-8")

    # 02_FUNCTIONS_CATALOG.csv
    cols = [
        "batch", "address", "name", "size_bytes", "line_count", "category",
        "callers_count", "callees_count", "xrefs_count", "is_thunk",
        "calling_convention", "direct_calls_count", "rtti_classes", "opcodes", "signature",
    ]
    with open(LAYER1_DIR / "02_FUNCTIONS_CATALOG.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=cols, extrasaction="ignore")
        w.writeheader()
        for rec in all_funcs:
            w.writerow(rec)

    # 03_RTTI_VTABLES_SUMMARY (fixed vtable & vfuncs keys!)
    rtti_by_cat = defaultdict(list)
    total_vtables = 0
    total_vfuncs = 0
    for entry in meta["rtti"]:
        mangled = entry.get("mangled", "")
        cat = classify_rtti_class(mangled)
        vts = entry.get("vtables", [])
        vt_addrs = [v.get("vtable", "") for v in vts if isinstance(v, dict) and v.get("vtable")]
        method_cnt = sum(len(v.get("vfuncs", [])) for v in vts if isinstance(v, dict))
        total_vtables += len(vts)
        total_vfuncs += method_cnt
        rtti_by_cat[cat].append({
            "mangled": mangled,
            "td_va": entry.get("td_va", ""),
            "vtable_count": len(vts),
            "vtable_addrs": vt_addrs,
            "method_count": method_cnt,
        })
    (LAYER1_DIR / "03_RTTI_BY_DOMAIN.json").write_text(json.dumps(rtti_by_cat, indent=2), encoding="utf-8")
    md3 = [
        "# RTTI & VTables Index (Zero-Rounding)",
        "",
        f"Total RTTI classes: `{len(meta['rtti'])}` | Total VTables: `{total_vtables}` | Total VFunc Slots: `{total_vfuncs}`",
        "",
        "## Summary by Domain",
        "| Domain | Classes | Total VTables | Total VFunc Slots |",
        "|---|---:|---:|---:|",
    ]
    for cat, items in sorted(rtti_by_cat.items(), key=lambda x: -len(x[1])):
        md3.append(f"| `{cat}` | `{len(items)}` | `{sum(i['vtable_count'] for i in items)}` | `{sum(i['method_count'] for i in items)}` |")
    for cat, items in sorted(rtti_by_cat.items(), key=lambda x: -len(x[1])):
        md3 += ["", f"## Domain: `{cat}` (`{len(items)}` classes)", "| Class (Mangled) | TD VA | VTables | VFunc Slots |", "|---|---|---|---:|"]
        for i in sorted(items, key=lambda x: x["mangled"]):
            vts_s = ", ".join(i["vtable_addrs"])
            md3.append(f"| `{i['mangled'].replace('|', '\\|')}` | `{i['td_va']}` | `{vts_s}` | `{i['method_count']}` |")
    (LAYER1_DIR / "03_RTTI_VTABLES_SUMMARY.md").write_text("\n".join(md3) + "\n", encoding="utf-8")

    # 04_NETWORK_OPCODES_COMPLETE.md (exclude __purecall noise)
    by_ch = defaultdict(list)
    for op in meta["opcodes_v3"]:
        by_ch[op.get("channel", "UNKNOWN")].append(op)
    md4 = [
        "# Network Opcodes Complete Catalog (Zero-Rounding)",
        "",
        f"Total rows in `opcodes_v3.csv`: `{len(meta['opcodes_v3'])}` | `opcodes_detailed.csv`: `{len(meta['opcodes_detailed'])}`",
        "",
        "## Channels Summary",
        "| Channel | Count | C2S | S2C | Other |",
        "|---|---:|---:|---:|---:|",
    ]
    for ch, ops in sorted(by_ch.items()):
        c2s = sum(1 for o in ops if o.get("dir") == "C2S")
        s2c = sum(1 for o in ops if o.get("dir") == "S2C")
        md4.append(f"| `{ch}` | `{len(ops)}` | `{c2s}` | `{s2c}` | `{len(ops)-c2s-s2c}` |")
    for ch, ops in sorted(by_ch.items()):
        md4 += [
            "",
            f"## Channel: `{ch}` (`{len(ops)}` opcodes)",
            "| Opcode | Hex | Dir | Alloc | Global | Ctor | Ser | Deser | Exec | C2S Send | Strings |",
            "|---:|---|---|---:|---|---|---|---|---|---|---|",
        ]
        for o in sorted(ops, key=lambda x: int(x.get("opcode", 0) or 0)):
            is_pure = (o.get("t_deser") == "0x004dd140" or o.get("t_exec") == "0x004dd140")
            raw_s = "" if is_pure else (o.get("strings") or "")
            s_val = raw_s.replace("|", "\\|")[:100]
            md4.append(
                f"| `{o.get('opcode','')}` | `{o.get('opcode_hex','')}` | `{o.get('dir','')}` | `{o.get('alloc_size','')}` | `{o.get('global_op','')}` | `{o.get('ctor','')}` | `{o.get('t_ser','')}` | `{o.get('t_deser','')}` | `{o.get('t_exec','')}` | `{o.get('c2s_send','')}` | {s_val} |"
            )
    (LAYER1_DIR / "04_NETWORK_OPCODES_COMPLETE.md").write_text("\n".join(md4) + "\n", encoding="utf-8")

    # 05_IMPORTS_AND_APIS.md
    by_dll = defaultdict(list)
    for imp in meta["imports"]:
        by_dll[imp.get("dll", "UNKNOWN").upper()].append(imp)
    md5 = [
        "# DLL Imports & External APIs (Zero-Rounding)",
        "",
        f"Total imported symbols: `{len(meta['imports'])}` across `{len(by_dll)}` DLLs.",
        "",
        "## DLL Summary",
        "| DLL | Symbols | Total XRefs |",
        "|---|---:|---:|",
    ]
    for dll, items in sorted(by_dll.items(), key=lambda x: -len(x[1])):
        tx = sum(int(i.get("xrefs_count", 0) or 0) for i in items)
        md5.append(f"| `{dll}` | `{len(items)}` | `{tx}` |")
    for dll, items in sorted(by_dll.items(), key=lambda x: -len(x[1])):
        md5 += ["", f"## `{dll}` (`{len(items)}` symbols)", "| Symbol | IAT | XRefs |", "|---|---|---:|"]
        for i in sorted(items, key=lambda x: -int(x.get("xrefs_count", 0) or 0)):
            md5.append(f"| `{i.get('symbol','')}` | `{i.get('iat_addresses','')}` | `{i.get('xrefs_count','0')}` |")
    (LAYER1_DIR / "05_IMPORTS_AND_APIS.md").write_text("\n".join(md5) + "\n", encoding="utf-8")

    # 06_STRINGS_INDEX_BY_DOMAIN.md
    str_domains = {
        "assets_3d_nif_kfm_fsm": re.compile(r"\.(?:nif|kfm|kf|fsm|dds|tga|bmp|png|fx|hlsl)\b", re.I),
        "data_tables_ini_db_pkg": re.compile(r"\.(?:ini|db|pkg|txt|xml|csv|cfg|dat|lua|ui)\b", re.I),
        "audio_files": re.compile(r"\.(?:wav|mp3|ogg|ogv|bik|mp4)\b", re.I),
        "network_protocol": re.compile(r"(?:socket|packet|opcode|login|world|zone|connect|disconnect|server|port|http|tcp|udp)", re.I),
        "ui_windows_controls": re.compile(r"(?:Wnd|Dialog|Button|Tooltip|Minimap|Radar|ZoneMap|Inventory|Quest|Skill|Chat|Hud|GUI)", re.I),
        "gamebryo_engine": re.compile(r"(?:Ni[A-Z]\w+|Gamebryo|Direct3D|D3D9|Shader|Render|Camera|Frustum|Collision|Bip01)", re.I),
    }
    str_buckets = defaultdict(list)
    for s in meta["strings"]:
        val = s.get("value", "")
        for dname, pat in str_domains.items():
            if pat.search(val):
                str_buckets[dname].append(s)
    md6 = [
        "# Categorized Strings Index",
        "",
        f"Total strings in `decompiled/metadata/strings.csv`: `{len(meta['strings'])}`",
        "",
        "## Domain Counts",
        "| Domain | Matched Strings |",
        "|---|---:|",
    ]
    for dname in str_domains:
        md6.append(f"| `{dname}` | `{len(str_buckets[dname])}` |")
    for dname in str_domains:
        items = sorted(str_buckets[dname], key=lambda x: -int(x.get("xrefs_count", 0) or 0))
        md6 += ["", f"## `{dname}` (top 200 by XRefs out of `{len(items)}`)", "| Address | XRefs | XRef Funcs | Value |", "|---|---:|---|---|"]
        for s in items[:200]:
            v = s.get("value", "").replace("|", "\\|").replace("\n", "\\n").replace("\r", "")[:140]
            xf = s.get("xref_funcs", "").replace("|", "\\|")[:90]
            md6.append(f"| `{s.get('address','')}` | `{s.get('xrefs_count','0')}` | `{xf}` | `{v}` |")
    (LAYER1_DIR / "06_STRINGS_INDEX_BY_DOMAIN.md").write_text("\n".join(md6) + "\n", encoding="utf-8")

    # 07_CONSTANTS_AND_MAGIC_NUMBERS.md (filtered strings & subnormals)
    md7 = [
        "# Exact Constants & Magic Numbers (Top 250 Hex & Top 250 Clean Floats)",
        "",
        "## Top 250 Non-Trivial Hex Constants",
        "| Constant | Decimal | Occurrences | Sample Functions |",
        "|---|---:|---:|---|",
    ]
    for hc, cnt in parsed["hex_counter"].most_common(250):
        ex = ", ".join(parsed["hex_examples"][hc])
        md7.append(f"| `{hc}` | `{int(hc, 16)}` | `{cnt}` | `{ex}` |")
    md7 += [
        "",
        "## Top 250 Non-Trivial Float Constants (Strings & Subnormals < 1e-37 Excluded)",
        "| Float Literal | Occurrences | Sample Functions |",
        "|---|---:|---|",
    ]
    for fc, cnt in parsed["float_counter"].most_common(250):
        ex = ", ".join(parsed["float_examples"][fc])
        md7.append(f"| `{fc}` | `{cnt}` | `{ex}` |")
    (LAYER1_DIR / "07_CONSTANTS_AND_MAGIC_NUMBERS.md").write_text("\n".join(md7) + "\n", encoding="utf-8")

    # 08_CLIENT64_PARITY_INDEX (src + libs, clean C++ parser)
    c64_combined = {"src": c64_src, "libs": c64_libs}
    (LAYER1_DIR / "08_CLIENT64_PARITY_INDEX.json").write_text(json.dumps(c64_combined, indent=2), encoding="utf-8")
    md8 = [
        "# `client64` Source & Libs Inventory (Clean C++ Parser)",
        "",
        f"- `client64/src`: `{len(c64_src['files'])}` files | `{c64_src['total_lines']}` lines | `{c64_src['total_bytes']}` bytes | `{len(c64_src['cpp_types'])}` pure C++ types | `{len(c64_src['hlsl_types'])}` HLSL structs",
        f"- `client64/libs`: `{len(c64_libs['files'])}` files | `{c64_libs['total_lines']}` lines | `{c64_libs['total_bytes']}` bytes | `{len(c64_libs['cpp_types'])}` pure C++ types",
        "",
        "## `re-project/client64/src`",
        "| File | Lines | Bytes | C++ Types | Functions | Sample Types |",
        "|---|---:|---:|---:|---:|---|",
    ]
    for f in c64_src["files"]:
        ts = ", ".join(f["cpp_types_sample"][:6])
        md8.append(f"| `{f['path']}` | `{f['lines']}` | `{f['bytes']}` | `{f['cpp_types_count']}` | `{f['funcs_count']}` | `{ts}` |")
    md8 += [
        "",
        "## `re-project/client64/libs`",
        "| File | Lines | Bytes | C++ Types | Functions | Sample Types |",
        "|---|---:|---:|---:|---:|---|",
    ]
    for f in c64_libs["files"]:
        ts = ", ".join(f["cpp_types_sample"][:6])
        md8.append(f"| `{f['path']}` | `{f['lines']}` | `{f['bytes']}` | `{f['cpp_types_count']}` | `{f['funcs_count']}` | `{ts}` |")
    (LAYER1_DIR / "08_CLIENT64_PARITY_INDEX.md").write_text("\n".join(md8) + "\n", encoding="utf-8")

    print(f"Layer 1 v2 generated! funcs={len(all_funcs)} rtti_vtables={total_vtables} rtti_vfuncs={total_vfuncs} c64_src_types={len(c64_src['cpp_types'])} c64_libs_files={len(c64_libs['files'])}")


def main():
    meta = load_metadata()
    parsed = parse_all_batches(meta)
    c64_src = scan_cpp_tree(CLIENT64_SRC, "client64/src")
    c64_libs = scan_cpp_tree(CLIENT64_LIBS, "client64/libs")
    write_outputs(meta, parsed, c64_src, c64_libs)


if __name__ == "__main__":
    main()
