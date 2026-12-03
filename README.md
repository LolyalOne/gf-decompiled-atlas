# Grand Fantasia (`GrandFantasia.exe`) — Decompiled Atlas & Layer 1 Index

**GitHub Pages:** https://lolyalone.github.io/gf-decompiled-atlas/  
**Machine-readable sitemap for Web AIs:** [`llms.txt`](./llms.txt)

Zero-rounding deterministic extraction (**Layer 1**) + complete Ghidra decompiled output (`decompiled/`) for `GrandFantasia.exe` (32-bit x86, Gamebryo) and parity baseline against `client64`.

## Exact Inventory (Zero Rounding)

| Metric | Exact Value |
|---|---:|
| Total files in `decompiled/all_batches/` | `1307` (`1306` `.c` batches + `ALL_FUNCTIONS_INDEX.csv`) |
| Parsed C functions across all batches | `52218` |
| Rows in `ALL_FUNCTIONS_INDEX.csv` | `52225` |
| Rows in `metadata/functions.csv` | `52296` |
| Files in `decompiled/named/` | `2611` |
| DLL Import symbols (`metadata/imports.csv`) | `344` |
| Strings (`metadata/strings.csv`) | `8237` |
| Network Opcodes (`metadata/opcodes_v3.csv`) | `694` |
| RTTI Classes (`metadata/rtti_vtables_full.json`) | `700` |
| Total decompiled code bytes | `7686163` |
| Address range | `0x00401000` .. `0x00c4335a` |
| `client64/src` baseline | `28` files / `34526` lines / `1631088` bytes |

## Layer 1 Structured Reports (`layer1/`)

| File | Description |
|---|---|
| [`layer1/00_MASTER_METRICS.md`](./layer1/00_MASTER_METRICS.md) / [`.json`](./layer1/00_MASTER_METRICS.json) | Exact inventory counts, categories, top 30 largest & most-referenced functions |
| [`layer1/01_BATCH_MAP.md`](./layer1/01_BATCH_MAP.md) / [`.json`](./layer1/01_BATCH_MAP.json) | Complete map of all `1306` `.c` batches with exact address ranges, byte sizes, RTTI, opcodes, strings |
| [`layer1/02_FUNCTIONS_CATALOG.csv`](./layer1/02_FUNCTIONS_CATALOG.csv) | Complete catalog of all `52218` parsed functions with batch, address, size, xrefs, callers, callees, RTTI, opcodes, signature |
| [`layer1/03_RTTI_VTABLES_SUMMARY.md`](./layer1/03_RTTI_VTABLES_SUMMARY.md) / [`03_RTTI_BY_DOMAIN.json`](./layer1/03_RTTI_BY_DOMAIN.json) | All `700` RTTI classes & vtables grouped by domain (`ui_wnd`, `gamebryo_ni`, `network`, `world_scene`, `entity_actor`, etc.) |
| [`layer1/04_NETWORK_OPCODES_COMPLETE.md`](./layer1/04_NETWORK_OPCODES_COMPLETE.md) | All `694` network opcodes (`C2S`/`S2C`) with exact hex, alloc size, ctor, serializer, deserializer, exec, send, strings |
| [`layer1/05_IMPORTS_AND_APIS.md`](./layer1/05_IMPORTS_AND_APIS.md) | All `344` imported Win32/D3D9/Winsock/Audio APIs grouped by DLL with exact IAT & xref counts |
| [`layer1/06_STRINGS_INDEX_BY_DOMAIN.md`](./layer1/06_STRINGS_INDEX_BY_DOMAIN.md) | Categorized index of asset, table, network, UI, and Gamebryo strings with exact addresses & xref functions |
| [`layer1/07_CONSTANTS_AND_MAGIC_NUMBERS.md`](./layer1/07_CONSTANTS_AND_MAGIC_NUMBERS.md) | Top 250 non-trivial hex constants and top 250 float literals with exact occurrences & sample functions |
| [`layer1/08_CLIENT64_PARITY_INDEX.md`](./layer1/08_CLIENT64_PARITY_INDEX.md) / [`.json`](./layer1/08_CLIENT64_PARITY_INDEX.json) | Exact inventory of `client64/src` (`28` files, types, functions) for parity gap analysis |

## Raw Decompiled Data (`decompiled/`)

- [`decompiled/all_batches/`](./decompiled/all_batches/) — All `1306` Ghidra C batch files (`batch_0001.c` .. `batch_1306.c`) + `ALL_FUNCTIONS_INDEX.csv`
- [`decompiled/metadata/`](./decompiled/metadata/) — Raw Ghidra exports (`functions.csv`, `imports.csv`, `opcodes_*.csv`, `opcode_tables_raw.json`, `rtti_summary.txt`, `rtti_vtables_full.json`, `strings.csv`)
- [`decompiled/named/`](./decompiled/named/) — `2611` individually extracted named symbols

## Reproducibility

Generated deterministically with [`scripts/build_layer1.py`](./scripts/build_layer1.py).
