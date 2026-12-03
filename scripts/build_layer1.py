#!/usr/bin/env python3
"""
build_layer1.py — Deterministic, zero-rounding Layer 1 extractor for GrandFantasia.exe (32-bit)
decompiled codebase + client64 parity cross-reference.

Produces structured Markdown, JSON, and CSV artifacts under <OUT_DIR>/layer1/
and a GitHub Pages index (index.html, README.md, llms.txt) for Web AI consumption.
"""

import csv
import json
import os
import re
import sys
from collections import Counter, defaultdict
from datetime import datetime, timezone
from pathlib import Path

GF_ROOT = Path(r"E:\GAMES\074\gf_decompiled")
CLIENT64_SRC = Path(r"E:\GAMES\074\re-project\client64\src")
OUT_ROOT = Path(r"E:\GAMES\074\gf-decompiled-atlas")
LAYER1_DIR = OUT_ROOT / "layer1"

BATCH_HEADER_RE = re.compile(r"^// --- (.+?) @ ([0-9a-fA-F]+) \((\d+) bytes\) ---$")
CALL_RE = re.compile(r"\b((?:FUN_|LAB_|thunk_FUN_|__)[0-9a-zA-Z_]+)\s*\(")
HEX_CONST_RE = re.compile(r"\b0x[0-9a-fA-F]{3,8}\b")
FLOAT_CONST_RE = re.compile(r"(?<![\w.])\d+\.\d+(?:[eE][+-]?\d+)?[fF]?\b")
CLIENT64_OPCODE_RE = re.compile(r"\b0x[0-9a-fA-F]{2,4}\b")
CLIENT64_FUNC_RE = re.compile(r"^(?:static\s+|inline\s+|virtual\s+)?[\w:*&<>\s]+\b([A-Za-z_]\w*(?:::[A-Za-z_]\w*)?)\s*\([^;]*\)\s*(?:const\s*)?\{", re.MULTILINE)
CLIENT64_TYPE_RE = re.compile(r"^\s*(?:struct|class|enum(?:\s+class)?)\s+([A-Za-z_]\w*)", re.MULTILINE)


def classify_function(name: str, addr_int: int, rtti_funcs: set) -> str:
    if name.startswith("thunk_"):
        return "thunk"
    if any(name.startswith(p) for p in ("__crt", "_crt", "__security", "_RTC", "__SEH", "_SEH", "__alloca", "_chkstk", "__ftol", "_ftol", "__aulldiv", "__alldiv", "__allmul", "__aullrem", "__allrem", "_memcpy", "_memset", "_memmove", "_malloc", "_free", "_realloc", "_printf", "_sprintf", "_fopen", "_fclose", "_fread", "_fwrite", "_strlen", "_strcmp", "_strcpy", "_strcat", "_atoi", "_strtol", "___", "__")):
        return "crt_stl"
    if not name.startswith("FUN_"):
        if "Ni" in name or "Gamebryo" in name:
            return "gamebryo_named"
        return "named_symbol"
    if addr_int in rtti_funcs:
        return "rtti_vtable_method"
    # Typical MSVC binary layout heuristics (kept purely as tag, exact addr always preserved)
    if 0x004E0000 <= addr_int <= 0x00520000:
        return "crt_range_candidate"
    return "game_or_engine"


def classify_rtti_class(mangled: str) -> str:
    if "@std@@" in mangled:
        return "stdlib"
    if "Ni" in mangled and (".?AVNi" in mangled or ".?AUNi" in mangled or "NiT" in mangled):
        return "gamebryo_ni"
    if "Wnd" in mangled or "UI" in mangled or "Dialog" in mangled or "Button" in mangled or "List" in mangled or "Edit" in mangled or "Frame" in mangled:
        return "ui_wnd"
    if "Net" in mangled or "Packet" in mangled or "Msg" in mangled or "Socket" in mangled or "Session" in mangled or "Protocol" in mangled:
        return "network"
    if "Scene" in mangled or "Map" in mangled or "Terrain" in mangled or "World" in mangled or "Zone" in mangled or "Camera" in mangled or "Light" in mangled:
        return "world_scene"
    if "Char" in mangled or "Actor" in mangled or "Player" in mangled or "Npc" in mangled or "Mob" in mangled or "Monster" in mangled or "Pet" in mangled or "Elf" in mangled or "Sprite" in mangled:
        return "entity_actor"
    if "Item" in mangled or "Skill" in mangled or "Quest" in mangled or "Buff" in mangled or "Guild" in mangled or "Trade" in mangled or "Shop" in mangled or "Auction" in mangled:
        return "gameplay_systems"
    if "Sound" in mangled or "Audio" in mangled or "Music" in mangled or "Miles" in mangled:
        return "audio"
    if "Effect" in mangled or "Particle" in mangled or "Shader" in mangled or "Render" in mangled or "Texture" in mangled or "Mesh" in mangled:
        return "graphics_fx"
    if "Manager" in mangled or "Mgr" in mangled or "System" in mangled or "Factory" in mangled:
        return "managers_core"
    return "other_game"


def load_metadata():
    meta_dir = GF_ROOT / "metadata"
    meta = {}

    # functions.csv
    funcs_meta = {}
    with open(meta_dir / "functions.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            addr = row["address"].lower().replace("0x", "").zfill(8)
            funcs_meta[addr] = row
    meta["functions"] = funcs_meta

    # imports.csv
    imports = []
    with open(meta_dir / "imports.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            imports.append(row)
    meta["imports"] = imports

    # strings.csv
    strings = []
    with open(meta_dir / "strings.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            strings.append(row)
    meta["strings"] = strings

    # opcodes_v3.csv
    opcodes_v3 = []
    with open(meta_dir / "opcodes_v3.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            opcodes_v3.append(row)
    meta["opcodes_v3"] = opcodes_v3

    # opcodes_detailed.csv
    opcodes_detailed = []
    with open(meta_dir / "opcodes_detailed.csv", "r", encoding="utf-8", errors="replace", newline="") as f:
        for row in csv.DictReader(f):
            opcodes_detailed.append(row)
    meta["opcodes_detailed"] = opcodes_detailed

    # rtti_vtables_full.json
    with open(meta_dir / "rtti_vtables_full.json", "r", encoding="utf-8", errors="replace") as f:
        meta["rtti"] = json.load(f)

    return meta


def parse_all_batches(meta):
    batches_dir = GF_ROOT / "all_batches"
    c_files = sorted(batches_dir.glob("*.c"))

    # Build quick lookup maps from metadata
    rtti_funcs = set()
    rtti_func_to_class = defaultdict(list)
    for entry in meta["rtti"]:
        mangled = entry.get("mangled", "")
        for vt in entry.get("vtables", []):
            for m in vt.get("methods", []):
                va = m.get("va") if isinstance(m, dict) else m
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
            if v:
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

    # Index CSV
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

    for c_file in c_files:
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
            addr_hex = cur["addr"].lower().zfill(8)
            addr_int = int(addr_hex, 16)
            fmeta = meta["functions"].get(addr_hex, {})
            cat = classify_function(cur["name"], addr_int, rtti_funcs)
            callees = sorted(set(CALL_RE.findall(body)) - {cur["name"]})
            hex_consts = set(HEX_CONST_RE.findall(body))
            float_consts = set(FLOAT_CONST_RE.findall(body))

            for hc in hex_consts:
                val = int(hc, 16)
                # Skip tiny/trivial masks and raw code/data pointers in .text/.rdata/.data
                if 0x100 <= val <= 0x003FFFFF or val >= 0x01000000:
                    hex_counter[hc.lower()] += 1
                    if len(hex_examples[hc.lower()]) < 5:
                        hex_examples[hc.lower()].append(f"{cur['name']}@{batch_name}")
            for fc in float_consts:
                if fc not in ("0.0", "1.0", "0.0f", "1.0f", "2.0", "2.0f"):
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

            # Extract first non-empty signature line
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
                "file_bytes": c_file.stat().st_size,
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
        "index_rows": index_rows,
        "all_funcs": all_funcs,
        "batch_summaries": batch_summaries,
        "hex_counter": hex_counter,
        "float_counter": float_counter,
        "hex_examples": hex_examples,
        "float_examples": float_examples,
    }


def scan_client64():
    if not CLIENT64_SRC.exists():
        return {"files": [], "total_bytes": 0, "total_lines": 0, "types": [], "opcodes_seen": []}
    files_info = []
    all_types = set()
    all_opcodes = set()
    total_bytes = 0
    total_lines = 0
    for fp in sorted(CLIENT64_SRC.rglob("*")):
        if not fp.is_file():
            continue
        rel = fp.relative_to(CLIENT64_SRC).as_posix()
        txt = fp.read_text(encoding="utf-8", errors="replace")
        lines = txt.splitlines()
        sz = fp.stat().st_size
        total_bytes += sz
        total_lines += len(lines)
        types = sorted(set(CLIENT64_TYPE_RE.findall(txt)))
        funcs = sorted(set(CLIENT64_FUNC_RE.findall(txt)))
        ops = sorted(set(x.lower() for x in CLIENT64_OPCODE_RE.findall(txt)))
        all_types.update(types)
        all_opcodes.update(ops)
        files_info.append({
            "path": rel,
            "bytes": sz,
            "lines": len(lines),
            "types_count": len(types),
            "types_sample": types[:12],
            "funcs_count": len(funcs),
            "funcs_sample": funcs[:12],
        })
    return {
        "files": files_info,
        "total_bytes": total_bytes,
        "total_lines": total_lines,
        "types": sorted(all_types),
        "opcodes_seen": sorted(all_opcodes),
    }


def write_outputs(meta, parsed, c64):
    LAYER1_DIR.mkdir(parents=True, exist_ok=True)
    now_iso = datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")

    all_funcs = parsed["all_funcs"]
    cat_counts = Counter(f["category"] for f in all_funcs)
    total_code_bytes = sum(f["size_bytes"] for f in all_funcs)
    named_files = list((GF_ROOT / "named").rglob("*"))
    named_file_count = sum(1 for p in named_files if p.is_file())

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
            "total_decompiled_code_bytes": total_code_bytes,
            "client64_src_files": len(c64["files"]),
            "client64_src_lines": c64["total_lines"],
            "client64_src_bytes": c64["total_bytes"],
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
    md0 += [
        "",
        "## Function Categories",
        "| Category | Count |",
        "|---|---:|",
    ]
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

    # 01_BATCH_MAP (JSON + MD)
    (LAYER1_DIR / "01_BATCH_MAP.json").write_text(json.dumps(parsed["batch_summaries"], indent=2), encoding="utf-8")
    md1 = [
        "# Batch Map (All 1,306 `.c` Batches — Zero-Rounding)",
        "",
        "| Batch | Addr Range | Funcs | Code Bytes | File Bytes | RTTI | Opcodes | Top Functions |",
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
        "calling_convention", "direct_calls_count", "rtti_classes", "opcodes", "signature"
    ]
    with open(LAYER1_DIR / "02_FUNCTIONS_CATALOG.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=cols, extrasaction="ignore")
        w.writeheader()
        for rec in all_funcs:
            w.writerow(rec)

    # 03_RTTI_VTABLES_SUMMARY
    rtti_by_cat = defaultdict(list)
    for entry in meta["rtti"]:
        mangled = entry.get("mangled", "")
        cat = classify_rtti_class(mangled)
        vts = entry.get("vtables", [])
        vt_addrs = [v.get("va", "") if isinstance(v, dict) else str(v) for v in vts]
        method_cnt = sum(len(v.get("methods", [])) for v in vts if isinstance(v, dict))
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
        f"Total RTTI classes: `{len(meta['rtti'])}`",
        "",
        "## Summary by Domain",
        "| Domain | Classes | Total VTables | Total Methods |",
        "|---|---:|---:|---:|",
    ]
    for cat, items in sorted(rtti_by_cat.items(), key=lambda x: -len(x[1])):
        md3.append(f"| `{cat}` | `{len(items)}` | `{sum(i['vtable_count'] for i in items)}` | `{sum(i['method_count'] for i in items)}` |")
    for cat, items in sorted(rtti_by_cat.items(), key=lambda x: -len(x[1])):
        md3 += ["", f"## Domain: `{cat}` (`{len(items)}` classes)", "| Class (Mangled) | TD VA | VTables | Methods |", "|---|---|---|---:|"]
        for i in sorted(items, key=lambda x: x["mangled"]):
            vts_s = ", ".join(i["vtable_addrs"])
            md3.append(f"| `{i['mangled'].replace('|', '\\|')}` | `{i['td_va']}` | `{vts_s}` | `{i['method_count']}` |")
    (LAYER1_DIR / "03_RTTI_VTABLES_SUMMARY.md").write_text("\n".join(md3) + "\n", encoding="utf-8")

    # 04_NETWORK_OPCODES_COMPLETE.md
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
            s_val = (o.get("strings") or "").replace("|", "\\|")[:100]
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
        "audio_files": re.compile(r"\.(?:wav|mp3|ogg|bik|mp4)\b", re.I),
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

    # 07_CONSTANTS_AND_MAGIC_NUMBERS.md
    md7 = [
        "# Exact Constants & Magic Numbers (Top 250 Hex & Top 250 Floats)",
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
        "## Top 250 Non-Trivial Float Constants",
        "| Float Literal | Occurrences | Sample Functions |",
        "|---|---:|---|",
    ]
    for fc, cnt in parsed["float_counter"].most_common(250):
        ex = ", ".join(parsed["float_examples"][fc])
        md7.append(f"| `{fc}` | `{cnt}` | `{ex}` |")
    (LAYER1_DIR / "07_CONSTANTS_AND_MAGIC_NUMBERS.md").write_text("\n".join(md7) + "\n", encoding="utf-8")

    # 08_CLIENT64_PARITY_INDEX
    (LAYER1_DIR / "08_CLIENT64_PARITY_INDEX.json").write_text(json.dumps(c64, indent=2), encoding="utf-8")
    md8 = [
        "# `client64` Source Inventory & Parity Baseline",
        "",
        f"Total files: `{len(c64['files'])}` | Total lines: `{c64['total_lines']}` | Total bytes: `{c64['total_bytes']}`",
        "",
        "## Source Files (`re-project/client64/src`)",
        "| File | Lines | Bytes | Types | Functions | Sample Types |",
        "|---|---:|---:|---:|---:|---|",
    ]
    for f in c64["files"]:
        ts = ", ".join(f["types_sample"][:6])
        md8.append(f"| `{f['path']}` | `{f['lines']}` | `{f['bytes']}` | `{f['types_count']}` | `{f['funcs_count']}` | `{ts}` |")
    (LAYER1_DIR / "08_CLIENT64_PARITY_INDEX.md").write_text("\n".join(md8) + "\n", encoding="utf-8")

    print(f"Layer 1 generated successfully in {LAYER1_DIR}")
    print(f"Parsed {len(all_funcs)} functions across {parsed['c_file_count']} batches.")


def main():
    meta = load_metadata()
    parsed = parse_all_batches(meta)
    c64 = scan_client64()
    write_outputs(meta, parsed, c64)


if __name__ == "__main__":
    main()
