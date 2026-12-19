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
| `decompiled/ghidra-out17/` | Phase 6: 26 bodies — DailyReward, mystery chest, factions, crafting, combat, tarot, platinum, tweak, offerwall, achievements, quest refresh, purchase |
| `decompiled/ghidra-out18/` | Phase 6: WaitForBalanceAndProcess 31 KB drain + iterator runner (2 bodies) |
| `decompiled/ghidra-out19/` | Phase 6: GUIMagicBox buttons + HashSign worker (5 bodies) |
| `decompiled/ghidra-out21/` | Phase 7: pipeline helpers + signing chain + voucher/currency/AH/token bodies (28) + CALLERS.txt xrefs |
| `decompiled/ghidra-out22/` | Phase 8: 101 race-surface gap bodies (trade/mail/AH/reconnect/IAP/pickup/bounty/clan-bank/craft/misc) |
| `decompiled/ghidra-out22b/`, `ghidra-out23/`, `ghidra-out24/`, `ghidra-ah8/` | Phase 8: ground-truth re-derivation (C+asm), IAP, AH asm |
| `decompiled/ghidra-out25/` | Phase 9: 15 guard-site bodies + asm (trade helper/senders, AH guards, clan-bank confirm, WFAP MoveNext, offerwall, token-vendor) |
| `decompiled/ghidra-out26/` | Phase 10: 13 bodies — 8 uncovered-command handlers + 5 open virtual targets (token-vendor vtable, tarot, offerwall latch, tradesLocked writer) |
| `java/disasm_iap5.txt` | Phase 9: IAP capstone disasm (685 lines) — basis for the #13 refutation |
| `decompiled/ghidra-mailsends/`, `ghidra-mailregion*/`, `ghidra-mailrace*/`, `ghidra-maildis/` | Phase 8: mail send bodies + region/race disasm |
| `reports/dupe_analysis_report_phase7.md` | Phase 7: REA metadata, Unity assets, Java IAP flow, signing chain, new candidates 13-17 |
| `reports/dupe_analysis_report_phase8.md` | Phase 8: per-surface verdicts, board 1-24, mislabel corrections |
| `reports/dupe_analysis_report_phase9.md` | Phase 9: adversarial verification — 9 confirmed, #13 dedup leg refuted, ranked survivors |
| `reports/dupe_analysis_report_phase10.md` | Phase 10: enum coverage (210/218), append/qty sweeps, batch 26, new #25, final board |
| `reports/dupe_analysis_report_phase11.md` | Phase 11: 10 narrow reply-dedup surfaces — new #26-#29, strengthenings #4/#6/#8/#23/#25 |
| `reports/dupe_analysis_report_phase12.md` | Phase 12: trick-the-server — 24 sender trust verdicts, no-nonce wire format, 18 ranked tricks |
| `phase10_enum_sweep.json` | Phase 10: 8 uncovered commands of 218 |
| `phase10_append_sweep.json` | Phase 10: 40 append-no-dedup hits |
| `phase10_qty_sweep.json` | Phase 10: 33 client-quantity sender hits |
| `rea_pass/` | Phase 7: metadata game names, strings sweep, android package, signatures |
| `assets/` | Phase 7: text.db dumps, network_commands.txt (full enum), item/quest templates, textfiles (1279) |
| `java/TASK4_JAVA_REPORT.md` | Phase 7: IAP replay flow, login/bootstrap, package census |
| `reports/thunk_callees_findings.md` | Identity of every helper/thunk — all are runtime stubs, no hidden game logic |
| `reports/dupe_analysis_report_phase3.md` | Phase 3: no client dedup, spinlock wrapper, resync overwrite mechanism |
| `reports/dupe_analysis_report_phase4.md` | Phase 4: one shape everywhere; client is a pass-through; server decides |
| `reports/dupe_analysis_report_phase5.md` | Phase 5: voucher = redux misattribution; map complete for network classes |
| `reports/dupe_analysis_report_phase6.md` | Phase 6: unmapped sweep corrected (1,373 not 20,153); voucher bodies resolved; WBaP drain traced; 6 new surfaces; tooling installed |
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
- 2026-12-19: phase 6 — unmapped-stub sweep corrected (real unmapped methods = 1,373; game-region = 107 operator stubs; no hidden item-movers). Voucher: all 10 bodies read, pure string/error utilities, 0x4276 replay is server-side accounting only. WaitForBalanceAndProcess: 31 KB straight-line drain, burst codes 0x21/0x20/0xC/0x80/0x66/0x32/0x24, no in-flight flag → candidate #7 strengthened. Six new handler classes covered (DailyReward, mystery chest, factions, PVP, party, clan-full) + platinum/tweak/offerwall/achievement append surfaces. Cumulative 219 functions (batch 20: item-shop senders + RequestReward re-read — all thin wrappers over shared runtime helpers; DailyReward guard confirmed check-then-send at handler+0x20). [Phase 7 correction: FUN_0243C3CC is libunwind _Unwind_Resume, not dispatch; FUN_026F219C is a RectTransform sizeDelta writer, not a socket send.]
- 2026-12-19: tooling — GitHub survey installed 15 RE skills (~/.claude/skills: reverse-skill router, P4nda0s rev-*, XYREVERSE il2cpp/ghidra/frida, game-client-to-server-reverse), ghidra-mcp v7.2.0 registered (Ghidra 12.2 extension + bridge-mcp-ghidra), frida-il2cpp-bridge (npm), UnityPy + frida-mcp (pip). Defender FP quarantined reverse-skill pentest-tools playbooks — subtree deleted.
- 2026-12-19: phase 7 — five parallel deep-dives. REA: metadata 16,159 types/115,696 methods; 307 game types extracted; APK v6.16.1(422); one signing identity; REA MCP registered (restart needed). UnityPy: text.db (31,293 item templates, 2,715 quests), full NetworkCommandType enum, 92 chest items, AH economy constants. Java: IAP replay surface (19001/19002, no local transactionId dedup, ConsumeAllProducts on init), login 10001→sessionID, **HashSign = HMACSHA256(fmt, m_sessionID, cmd)** — session-derived key, frida-extractable. Helpers: msgBuilder×3 identified; FUN_0243C3CC = _Unwind_Resume (NOT dispatch), FUN_026F219C = sizeDelta writer (NOT send) — prior labels corrected. Caller xrefs for 5 senders. New candidates 13-17 (IAP replay, consume-all, session key, DailyReward 13039, TokenVendor 23006). Cpp2IL blocked pending user approval.
- 2026-12-19: phase 8 — batch 22 (101 bodies) + ground-truth re-derivation (out22b/23/24, ah8, mail dirs). 8 surface agents verdict each race with file:line evidence. Board 1-17 updated (#1,#3,#4,#6,#7,#13,#14 strengthened/confirmed; #2,#12,#17 annotated) + 7 new (18 EquipFromMailDoubleClick, 19 AH listing-count overflow, 20 AH double-bid, 21 Zendesk reconnect, 22 IAP 19003 channel, 23 clan-bank slot double-send, 24 special-offer pending double-append). Mislabels corrected (S4). Report: `reports/dupe_analysis_report_phase8.md`.
- 2026-12-19: phase 9 — batch 25 (15 guard sites) + 7 adversarial verifiers. 9 candidates CONFIRMED (no client guard on recovered path): #1, #3/#18, #6/#19/#20, #4, #7, #23, #14. #13 persistent txId-dedup leg REFUTED (ctor writes useTransactionLog=1 at 0x49f9d4c; ProcessPurchaseIfNew gates on HasRecordedTransaction; ConfirmPendingPurchase records under same flag) — wire-level 19001 replay still stands. Ranked survivors: #1 → #3/#18 → #6/#19/#20 → #4 → #7 → #23 → #14. Report: `reports/dupe_analysis_report_phase9.md`.
- 2026-12-19: phase 10 — enum coverage sweep (210/218 commands covered, 8 uncovered), append-no-dedup sweep (40 hits, 25 deep-read: 21 DUPE-POSSIBLE), client-quantity sweep (33 hits → 3 genuine: sendBankMessage, requestLearnAbility, sendDeleteNumberOfItem). Batch 26 = 13 bodies (8 uncovered handlers + 5 open virtual targets). New #25 SelectCharacter double-send. #1 strengthened (tradesLocked writer found, GUITrade+0x143 dead), #8/#12/#13/#4 strengthened. Final board: #1 → #3/#18 → #6/#19/#20 → #4 → #7 → #23 → #14 → #25. Report: `reports/dupe_analysis_report_phase10.md`.
- 2026-12-19: phase 11 — 10 narrow reply-dedup surface agents (2-4 files each). New confirmed #26 processQuestCompleteReply append, #27 ProcessCurrencyInfoUpdate five-currency append, #28 equip/swap/unequip/favourite family capacity-only append, #29 ProcessCraftMessage reply re-apply. Strengthened #4/#6/#8/#23/#25. 46 findings: 22 DUPE-POSSIBLE, 7 GUARDED, 17 UNKNOWN. Report: `reports/dupe_analysis_report_phase11.md`.
- 2026-12-19: phase 12 — trick-the-server. 24 sender trust verdicts (wire offsets + validation), wire format `[cmd varint][sig 32B][sessionID u32][payload]` with NO nonce/timestamp, deterministic per-session signature, fixed HMAC key in libil2cpp.so, ACTk file-level only. 18 ranked tricks (value-trust over-grants, blind replay, IAP channel-crossing, voucher/daily replay). Report: `reports/dupe_analysis_report_phase12.md`.
- Next: in-game confirmation (`reports/dupe_test_script.md`) — needs device/two accounts. Open: decryptor C# cross-check (task #9), frida live trace + session-key grab, server dedup decisions, sibling-handler binding for 11007/12004/16002/22006.