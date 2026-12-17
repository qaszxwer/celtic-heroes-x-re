# Celtic Heroes Mobile — RE findings (Desktop\X APK set)

Reverse engineering of the 4-split APK set in `C:\Users\PC\Desktop\X`:
`com.onethumbmobile.celticheroes`, Unity 6000.3.x, **IL2CPP** (libil2cpp.so 86.7 MB, stripped), Mirror networking, HMAC-SHA256 signed messages.

This repo is the persistent findings store — decompile output and reports land here as they are produced, so analysis can continue across sessions without RAM/context pressure.

## Layout
| Path | What |
|---|---|
| `reports/dupe_analysis_report.md` | Main report: 8 ranked dupe candidates, sender table, command IDs |
| `reports/dupe_test_script.md` | In-game test plan for the 6 top races |
| `decompiled/ghidra-out4/` | First correct decompiles (59 functions) |
| `decompiled/ghidra-out7/` | Symbolized bodies (57) |
| `decompiled/ghidra-out8/`, `ghidra-out8b/` | Thunk-resolved names (57/59) |
| `decompiled/ghidra-out9/` | The 13 former NOFUNC thunks, force-created + decompiled |
| `tools/` | Pyghidra/Ghidra 12.2 driver scripts (decomp, symbolize, label, thunk-resolve) |
| `data/rva_map.json` | RVA → full method name map (76,586 methods, from Il2CppInspectorRedux stubs) |

## Toolchain notes
- Stubs: Il2CppInspectorRedux (`C:\tools`) → `dump2/cs/il2cpp.cs`; `global-metadata.dat` lives inside **base.apk** at `assets/bin/Data/Managed/Metadata/`.
- Decompiles: pyghidra 3.2 + Ghidra 12.2 headless; `run_script` with `analyze=False` works, plain postScript fails ("not started with PyGhidra"). Cap JVM heap (`JAVA_TOOL_OPTIONS=-Xmx3072m`) to avoid RAM crashes.
- Ghidra project: `Desktop\X\ghidra-proj` (not committed — 1.9 GB).

## Status
- 2026-12-13: all 70 target functions decompiled; dupe report + test script written.
- Next: resolve the unnamed IL2CPP runtime helpers called by the ghidra-out9 thunks; deeper handler analysis as needed.