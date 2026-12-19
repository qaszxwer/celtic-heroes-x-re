# Dupe Glitch Analysis — Phase 6 (2026-12-19)

Phase 6 closes the three phase-5 unknowns (unmapped-stub sweep, voucher bodies,
coroutine trace), adds six previously uncovered network surfaces, and records the
tooling installed for this project.

## 1. Unmapped-stub sweep — phase-5 claim corrected, "noise" verdict verified

`rva_map.json` covers **all 76,269 method stubs** that carry a `// 0xSTART-0xEND`
range comment in `dump2/cs/il2cpp.cs`. The phase-5 figure of "20,153 unmapped"
counted **every range comment including field offsets** (97,040 comments, 96,739
distinct starts). The real unmapped *method* count is **1,373**.

Of those, **107 lie in the game address region** (0x02300000–0x02800000) and are
exclusively compiler-generated operator stubs (`+ - * / % == != <= >= & | ^ ++ --`)
— confirming the phase-5 "overwhelmingly noise" claim for the network surface.
The only non-operator unmapped game-region methods:

| RVA | Method | Note |
|---|---|---|
| 0x0264ECF4 | `QuestTemplate` ctor | quest data surface |
| 0x026380EC | `SerializeProjectJson` | Newtonsoft |
| 0x027714F0 / 0x0277225C | `StartSDK` ×2 | SDK bootstrap |

Keyword-filtered hits outside the game region are Unity IAP (`InitiatePurchase`,
`OnPurchaseSucceeded`, `Purchase`, `ProcessPurchaseIfNew/OnStart` at
0x049F9D90–0x04A2151C) and JSON/UI noise. **No network item-mover hides among the
unmapped stubs.**

## 2. Voucher system — definitively resolved (phase-5 verdict stands, now with bodies)

All ten voucher methods were decompiled (ghidra-out15/16) and re-read in phase 6:

- `VoucherSystemNetworkHandler` (0x024122CC–0x02412760, contiguous block):
  ctor, `ReceiveMessage` (0x2412310, UTF-16 scan), `InitVoucherMessage`
  (0x2411A8C, **empty — `return 0`**), `CodeAlreadyReedemed`, `CodeSuccesfullyReedemed`
  (0x24123DC, UTF-16 encoder w/ BOM 0xFEFF), `CodeWrong`, `ErrorInNetwork`.
- `VoucherSystem` GUI: `SendCodeMessage` (0x24115DC, UTF-8 encoder w/ BOM
  0xEFBBBF), `SuccesfullyReedemedCode` (0x2410D24, UTF-8 decoder),
  `AlreadyReedemedCode`, `ErrorCode`.

Every body is a string/error utility. The handler's `messageSent` bool (field
0x20) is never set in any decompiled body. Reward items therefore arrive through
the **normal item pipeline**, not the voucher messages. Consequence for the dupe
hunt: command **0x4276 (VoucherMessage = 17014)** is a pure code-replay surface —
dupe risk is entirely server-side usage accounting (`usesPerAccount`,
`TotalUsagesOfAVoucher`), and the client adds no dedup of its own. Candidate
status: upgraded from "command-ID evidence" to "command-ID + full client-body
evidence (handler is pure UI, no client dedup)".

## 3. WaitForBalanceAndProcess — the "263 lambdas" were a miscount

The coroutine class `_WaitForBalanceAndProcess_d__219` has **7 methods** (ctor,
Dispose, MoveNext, Reset, 2 Current getters). `MoveNext` (0x23D72B8) is a pure
tail-jump to runtime helper FUN_0234C1B8 (a `basic_string` helper — trivial).
The real body is the **31 KB straight-line function at 0x26B86D4** (decompiled
here, ghidra-out18): it appends HUD/status-panel entries (floats 1.0, -1.0, 2.0,
0x4790C180, 0x478A5480) and fires a **burst of messages — codes 0x21, 0x20, 0xC
(×2), 0x80, 0x66, 0x32, 0x24** — then returns. There is **no in-flight flag, no
dedup, no state switch** in the drain.

Dupe consequence: the buffering-while-downloading behaviour lives in the caller
(`processor` Action + `buffer` parameter). If `WaitForBalanceAndProcess` is
started twice for the same buffered message (reconnect during balance download),
the burst fires twice and the server applies it twice. This **strengthens
candidate #7 (reconnect-resync)** from "plausible" to "mechanism identified:
double-start ⇒ double burst, client-side unguarded".

## 4. New surfaces decompiled (batch 17, ghidra-out17, 26 functions)

Six handler classes were never covered by phases 1–5: CH_Party, DailyReward,
Factions, CH_PVP, CH_Friend, CH_Clan (full). Plus uncovered NetworkManager
processors. Highlights:

- **DailyRewardNetworkHandler** (0x26348A4+): `RequestReward` (0x2634E30) checks
  an **in-flight flag at handler+0x20** before sending — a check-then-send
  pattern, so a double-tap within the window can still double-send. Enum
  DailyRewardMessageType: RewardRequest=1, RewardItineraryRequest=2,
  RewardRecievedReply=3, ItineraryRequestReply=4, RewardsDisabledReply=5.
  **New race candidate: daily-reward double-claim.**
- **Mystery chest**: `ITM_OPEN_ITEM_SHOP_MYSTERY_CHEST = 4` (CH_ItemShop enum);
  `processOpenItemShop` (0x241B140) is UI string handling; the sender lives in
  the chest UI class (`NextChestButton` 0x25329F4, `POPUP_MYSTERY_CHEST_ITEM_SHOP
  = 31`). Loot-box open race — **open candidate**.
- **Append-shaped currency/reward replies** (same unconditional-append dupe
  signature as phases 3–4): `ProcessPlatinumBundleInfo` (0x26C2F48, 18 appends,
  codes 0x21/0x22/0x23/0x28/0x32), `processTweakReply` (0x26C5218, codes
  0x71/0x7B), `ProcessOfferwallPopup` (0x26C4BE0, codes 0x72/0x77),
  `processUpdateAchievementUpdate` (0x26C1770, codes 0x21/0x23/0x72),
  `processAccurateQuestData` (0x26C45FC, 3 appends).
- **Combat/purchase senders**: `processWonCombat` (0x26BA430) builds status
  entries and sends codes 0x7E/0x23/0x78; `ProcessPurchase` (0x26A5D24) sends
  0x5C/0x5F/0x4F. Both append-shaped, no dedup.
- Pure-UI / no-append (low dupe value): ProcessTarotPlayCardReply (empty),
  ProcessPointsChanged (thunk), ProcessCalendarInfo, processDuelEnd,
  processNewPartyConfiguration, ProcessKnownRecipes, ReadItineraryFromMessage,
  DisplayRewardRecieved, ProcessCraftMessage (UI result), ProcessExtraMovesReply.

## 5. Tooling installed this phase (from GitHub survey, 2026-12-19)

Skills → `~/.claude/skills/`: **reverse-skill** (zhaoxuya520 router pack, ~50
sub-skills incl. apk-reverse/mobile-reverse/ghidra-reverse/protocol-reverse;
pentest-tools subtree removed after Defender FP quarantine), **rev-u3d-dump /
rev-frida / rev-symbol / rev-struct / rev-dex-dumper / rev-idapython /
rev-ios-dump / rev-unicorn-debug** (P4nda0s), **il2cpp-reverse-engineering /
ghidra-headless-analysis / rea-automated-analysis / frida-dynamic-instrumentation**
(XYREVERSE), **game-client-to-server-reverse** (ShrugYu).

MCP/CLI: **ghidra-mcp v7.2.0** (bethington; extension in Ghidra 12.2 Extensions
dir + `bridge-mcp-ghidra` registered, health ✔), **frida-il2cpp-bridge** (npm -g,
Unity 5.3–6000.3.x runtime trace), **UnityPy** + **frida-mcp** (pip).
Noted for later: stripesvr/il2cpp-metadata-decryptor (tested 6000.3.12f1/v39),
Reverseport MCP, jadx-headless-mcp, Cpp2IL (Unity 6000.3 issue #639 open).

Windows Defender quarantined 7 markdown playbooks under
`reverse-skill/skills/pentest-tools/src-hunter/` (Trojan FP on payload snippets);
that irrelevant subtree was deleted from both copies.

## 6. Updated candidate board

| # | Candidate | Status after phase 6 |
|---|---|---|
| 1 | Trade window race | unchanged (strongest) |
| 2 | Bank transfer race | unchanged |
| 3 | Mail attachments | unchanged |
| 4 | Ground pickup race | unchanged |
| 5 | Use-item race | unchanged |
| 6 | AH buyout/cancel | unchanged |
| 7 | Reconnect resync | **strengthened** — WBaP drain is unguarded straight-line burst; double-start ⇒ double burst |
| 8 | Delete-number-of-item | unchanged |
| 9 | Voucher code replay 0x4276 | **upgraded** — client body fully read; pure server-side accounting |
| 10 | Daily-reward double-claim | **new** — in-flight flag at +0x20, check-then-send window |
| 11 | Mystery chest open race | **new** — sender not yet located (chest UI class) |
| 12 | Platinum/tweak/offerwall/achievement reply double-apply | **new** — append-shaped replies, no dedup |

## Artifacts

- `ghidra-out17/` (26 files), `ghidra-out18/` (2 files)
- `tools/decomp_all3.py` (batch 17), `tools/decomp_b18.py` (custom-range WBaP)
- `unmapped_sweep.txt` (keyword-filtered unmapped methods)

## Still open

1. Mystery-chest sender location (chest UI class around 0x25329F4).
2. DailyReward in-flight flag set/clear timing (sender side).
3. In-game confirmation of all races (needs device + two accounts).
4. frida-il2cpp-bridge live trace of Mirror handlers (needs device).