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
| `decompiled/ghidra-out10/` | The thunks' 10 unnamed runtime-helper callees + their callees (40 bodies) |
| `decompiled/ghidra-out11/12/13/` | Phase 3: 67 exact-range decompiles (reply processors, senders, dispatch, inventory mutation) |
| `decompiled/ghidra-out14/` | Phase 4: 39 more (clan bank, shop, currency, mailbox, trade UI, respawn) |
| `decompiled/ghidra-out15/16/` | Phase 5: voucher system + coroutine MoveNext (11 bodies) |
| `reports/thunk_callees_findings.md` | Identity of every helper/thunk — all are runtime stubs, no hidden game logic |
| `reports/dupe_analysis_report_phase3.md` | Phase 3: no client dedup, spinlock wrapper, resync overwrite mechanism |
| `reports/dupe_analysis_report_phase4.md` | Phase 4: one shape everywhere; client is a pass-through; server decides |
| `reports/dupe_analysis_report_phase5.md` | Phase 5: voucher = redux misattribution; map complete for network classes |
| `tools/` | Pyghidra/Ghidra 12.2 driver scripts (decomp, symbolize, label, thunk-resolve) |
| `data/rva_map.json` | RVA → full method name map (76,586 methods, from Il2CppInspectorRedux stubs) |

## Toolchain notes
- Stubs: Il2CppInspectorRedux (`C:\tools`) → `dump2/cs/il2cpp.cs`; `global-metadata.dat` lives inside **base.apk** at `assets/bin/Data/Managed/Metadata/`.
- Decompiles: pyghidra 3.2 + Ghidra 12.2 headless; `run_script` with `analyze=False` works, plain postScript fails ("not started with PyGhidra"). Cap JVM heap (`JAVA_TOOL_OPTIONS=-Xmx3072m`) to avoid RAM crashes.
- Ghidra project: `Desktop\X\ghidra-proj` (not committed — 1.9 GB).

## Status
- 2026-12-13: all 70 target functions decompiled; dupe report + test script written.
- 2026-12-17: thunk callees resolved (ghidra-out10 + findings note) — the 13 thunks are runtime/cleanup/dispatch stubs; no hidden game logic. Decompile phase is complete.
- 2026-12-17: phase 3 — 67 exact-range decompiles (out11/12/13) + findings; exact-range recipe in `tools/decomp_all2.py`.
- 2026-12-17: phase 4 — 39 more (out14); cumulative 176 functions. Remaining unknowns: voucher handler methods, WaitForBalanceAndProcess queue internals, server behavior.
- 2026-12-17: phase 5 — voucher + MoveNext chased (out15/16): mapped voucher methods are string utilities (redux misattribution); map is 76,586/96,739 stub methods, NM class 263/265 — network surface complete. Cumulative 183 functions. Client RE exhausted.
- Next: in-game confirmation of the ranked races (`reports/dupe_test_script.md`) — needs a device/two accounts.