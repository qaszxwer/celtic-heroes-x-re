# Dupe Glitch Analysis — Phase 9 (2026-12-19): adversarial verification of the top candidates

Phase 9 takes the Phase-8 board (24 candidates) and runs an **adversarial
verification pass** over the ten strongest: for each, it re-opens every guard
site Phase 8 left open (batch 25), re-derives the true body where the batch
filenames proved wrong, and asks one question — *is there a client-side guard
anywhere on the recovered path?* Seven verification JSONs came back: **nine
candidates CONFIRMED, one leg REFUTED** (#13's persistent txId-dedup leg is
alive, not dead), and #14 re-confirmed. The board survives almost intact; the
one correction is that IAP's cross-restart dedup is a closed loop, so the
wire-level 19001 replay surface — not the client dedup — is the decider there.

## S1 — Method (batch 25 guard sites, N bodies)

- **Batch 25 (`tools/decomp_b25.py` → `ghidra-out25\`):** 15 curated guard-site
  targets from the Phase-8 §S5 open list — AH buyout/listing/cancel guards
  (0x254A778, 0x2514514, 0x254A2F0, 0x254B9E4), true clan-bank confirm
  (0x2516D08), craft interrupt (0x2634594), WFAP MoveNext (0x23D72B8), offerwall
  credit (0x245F65C), token-vendor dispatch (0x4A578B0), equip forwarder
  (0x49E868C), trade send helper (0x252F18C), TryTransaction (0x2544700),
  AttemptTransaction (0x2544C9C), merged trade dispatch (0x241E6B0),
  toggleTradeReady (0x241FD48). Exact-range `createFunction` with extent scan
  (cap 0x3000), decompile, symbolize via `rva_map.json`. Output: **17 decompiled
  bodies + 1 asm dump (18 files)**. Two bodies were recovered during verification
  beyond the script list: the real clan-bank function `FUN_026cba90`
  (0x26CBA90–0x26CC1F7, verified via Ghidra `getFunctionContaining`) and its sole
  caller `FUN_0266b1f4` (0x266B1F4).
- **IAP verification (capstone, not Ghidra):** the Ghidra decompiles of
  ConsumeAllProducts/OnInitialized (`ghidra-out21\`) do **not** match the raw
  `.so` bytes (List.Add-shaped bodies), so the IAP verdicts rest on byte-level
  disassembly of `java\arm64\lib\arm64-v8a\libil2cpp.so` saved to
  `java\src\disasm_iap5.txt` (685 lines: PM ctor, HasRecordedTransaction,
  ProcessPurchaseIfNew, ConfirmPendingPurchase, TransactionLog, IAPM
  OnInitialized + ConsumeAllProducts) and `java\src\disasm_iap.txt` (2154 lines;
  ConsumeAllProducts per-product at :1321). BL-scans over the whole `.so`
  establish caller counts.
- **Reused Phase-8 artifacts:** mail (`ghidra-mailsends\`, `ghidra-maildis\`,
  `ghidra-mailrace\`), AH (`ghidra-ah8\`), trade (`ghidra-out22b\`,
  `ghidra-out22\`), pickup/reconnect (`ghidra-out3/11/12/22/24\`), clan-bank
  (`ghidra-out14\`), field layouts (`dump2\cs\il2cpp.cs`).
- **Evidence rule:** every verdict quotes a guarding or unguarded line from a
  decompiled body or asm dump at a named `file:line`. Negative results are
  stated as greps/BL-scans with their hit counts. Nothing is inferred without a
  citation. Verdict vocabulary: `CONFIRMED` (no guard on the recovered path),
  `REFUTED` (a guard exists), `GUARDED`, `UNKNOWN`.

## S2 — Per-candidate verdicts

### #1 Trade window race — **CONFIRMED** (guard_found: false)

Every trade button handler and the slot-update path perform only a null-pointer
check on a trade-controller sub-field before building and sending via the shared
helper. The helper's guard byte is a per-call local stack slot, not a send lock.

- Guard (null-check only), confirm: `ghidra-out22b\confirmTradePressed_02545300.c:37`
  `if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28) == 0) { return; }`
- Guard (null-check only), ready/cancel: `ghidra-out22b\readyTradePressed_02544FE8.c:30`
  and `ghidra-out22\cancelTradePressed_02545034.c:15` —
  `if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18) == 0) { return; }`
- Unguarded send: `ghidra-out22b\confirmTradePressed_02545300.c:45`
  `FUN_0252f18c(uVar5);` and `ghidra-out22\cancelTradePressed_02545034.c:23`
  `FUN_0252F18C(uVar3);`
- Helper guard byte is per-call: `ghidra-out25\trade_send_helper_0252F18C.c:21`
  `acStack_2c[0] = '\0';` (re-zeroed each call; used only for enter/exit scoping
  via `FUN_03ED885C`/`FUN_03ED88F0`), send at `:41`
  `FUN_02F2737C(lVar2,param_1,*(undefined8 *)PTR_DAT_05098b08);`
- Slot-update path writes controller field with no complete/locked read:
  `ghidra-out25\TryTransaction_02544700.c:20`
  `*(undefined8 *)(*(long *)(*unaff_x23 + 0xb8) + 0x30) = unaff_x21;`
- LockTrades writes only the one-shot static registration flag, never tradesLocked:
  `ghidra-out22b\LockTrades_02542034.c:14` `*(undefined1 *)(unaff_x21 + 0xb3e) = 1;`
- Coalescing flag is a loop-continuation condition, never drops a repeat:
  `ghidra-out25\toggleTradeReady_0241FD48.c:25` `*(undefined1 *)(param_2 + 0x4e) = 1;`

No persistent 'confirm sent' / 'trade complete' / 'locked' flag is read before
any send, so a second TradeComplete/ClientAcceptTrade and a post-complete slot
update each pass the null guard and dispatch.

### #3 Mail attachments (MailCrossActionRace) + #18 EquipFromMailDoubleClick — **CONFIRMED** (both; guard_found: false)

**#3:** UI_MailOpen keeps a single `m_mailID@0xC0` shared by
Take/Return/Delete/TakeAll; CPlayerMail's field set has no consumption/claimed
marker, and `m_itemsAttached`/`m_read` are constructor-supplied server data never
written on take. All four senders decompile to fire-and-forget cleanup bodies,
byte-identical across artifact dirs, with no read-modify-write of per-mail state.
Take-all spans exactly 8 bytes with a single `operator_delete` and no loop. The
senders have zero direct xrefs (vtable dispatch), so no single guarded call site
exists.

- Field layout: `dump2\cs\il2cpp.cs:316376` `private int m_mailID; // 0xC0`,
  `:47743` `private bool m_itemsAttached; // 0x38`,
  `:182634` `internal void SendTakeAttachmentsFromAllMails(); // 0x0241BD30-0x0241BD38`
- Unguarded senders: `ghidra-mailsends\SentTakeAttachmentsFromMail_0241BCBC.c:12`
  `operator_delete(*(void **)(unaff_x19 + 0x28));`,
  `SendTakeAttachmentsFromAllMails_0241BD30.c:7` `operator_delete(unaff_x19);`,
  `SendReturnMail_0241BD38.c:5` `operator_delete(param_1);`
- Take-all asm window (alloc + two stores + tail call, no per-mail iteration):
  `ghidra-maildis\TakeAllItemsButtonPressed_02481390.asm:11`
  `024813B8  CALL_TERMINATOR b 0x0234b210`

**#18:** equipSelectedItem is a 4-byte thunk; its containing body performs only a
null-pointer check then calls the generic dispatcher, with no equipped flag read
or written.

- Thunk: `ghidra-maildis\equipSelectedItem_02482C60.asm:1`
  `02482C60  FALL_THROUGH adrp x19,0x53c5000`
- Containing body null-check then call: `ghidra-mailrace\MailOpen_equipSelectedItem_02482C58.c:23`
  `FUN_049e868c(lVar1,0);`
- Forwarder is a generic type-table lookup ending in the runtime-resolved virtual
  dispatch: `ghidra-out25\equipSelectedItem_forwarder_049E868C.c:52`
  `(*(code *)*puVar3)(plVar6,0,param_1,puVar3[1]);`

Two rapid presses emit the same serverID equip twice with no client-side
arbitration.

### #6 AH cancel/buyout + #19 listing overflow + #20 double-bid — **CONFIRMED** (guard_found: false)

All four Phase-9 guard-site bodies are guard-free, and no send-time or
reply-time guard exists anywhere in the new bodies or the send/reply paths.

- BuyOutAuction guard is a flag read + null checks; the tail is a WRITE clearing
  GUI minimumBid state, not a read guard:
  `ghidra-out25\BuyOutAuction_guard_0254A778.c:26`
  `if (*(long *)(unaff_x19 + 0x5d8) == 0) {`, `:28`
  `*(undefined1 *)(unaff_x19 + 0xcc) = 0;` (asm entry
  `ghidra-ah8\ALD_BuyOutAuction_0254A778.asm:1` `0254a778 ldrb w8,[x19, #0x5f0]`)
- InitializeButtons is a 3-line field store, zero guards, zero sends:
  `ghidra-out25\AHListingDetails_InitializeButtons_0254A2F0.c:7`
  `*(undefined8 *)(unaff_x19 + 0x1d0) = param_1;`
- Cancel has only null checks, no in-flight marker:
  `ghidra-out25\AHPlayerListing_Cancel_0254B9E4.c:18`
  `if (*(long *)(unaff_x19 + 0x68) == 0) {`
- ShowAHListingPopup's only bound is the UI list backing-array capacity, not
  MaxNumOfListings(30): `ghidra-out25\ShowAHListingPopup_02514514.c:101`
  `if (uVar2 < *(uint *)(lVar9 + 0x18)) {`
- Senders branch only on connectivity + pending-count, never a dedup:
  `ghidra-ah8\AHN_SendPlaceBidMessage_02633980.asm:42` `02633a24 cmp w8,#0x1`,
  `AHN_SendBuyOutMessage_02633A7C.asm:14` `02633ab0 cmp w8,#0x1`,
  `AHN_SendCancelListingMessage_02633794.asm:18` `026337d8 bl 0x03671184`,
  `AHN_SendCreateListingMessage_02633808.asm:81` `02633948 cmp w10,w11`
  (index-vs-capacity only). MaxNumOfListings (this+0x3C) and MinimumBidIncrease
  (this+0x40) are never read; itemQuantity/bidAmount pass straight through.
- Reply path sets a one-way flag, checks pending count, tail-calls; no
  per-listing processed-id set: `ghidra-out11\ProcessAHMessage_02632D4C.c:12`
  `*(undefined1 *)(unaff_x20 + 0x2f8) = 1;`, `:15`
  `if (*(int *)(lVar1 + 0x18) < 1) {`

Hence cancel+buyout can both fire, N listings can queue past 30, and two
identical bids leave the client with no arbitration.

### #13 IAP receipt replay (19001) + #14 ConsumeAllProducts on init — **SPLIT** (#13 REFUTED, #14 CONFIRMED; guard_found: true for #13)

**#13 REFUTED — the persistent txId dedup leg is NOT dead.** The Phase-8 "no
setter call site" grep was correct but incomplete: the PurchasingManager ctor
writes the `useTransactionLog` backing field (+0x68) to 1 directly, so
useTransactionLog=TRUE from construction. The read leg is live and the write leg
is live, forming a closed loop.

- Ctor writes the field directly: `java\src\disasm_iap5.txt:66`
  `0x49f9d4c: strb w8, [x20, #0x28]` (x20=this+0x40 → [this+0x68]=TRUE);
  field `dump2\cs\il2cpp.cs:230422`
  `private bool _useTransactionLog_k__BackingField; // 0x68`
- Read leg gates on the field: `java\src\disasm_iap5.txt:78`
  `0x49fb768: ldrb w8, [x0, #0x68]` (HasRecordedTransaction; cbz → return false)
- Convergence point calls it and branches: `java\src\disasm_iap5.txt:113`
  `0x49fa73c: bl #0x49fb768` / `0x49fa740: tbz w0,#0,...` (recorded branch fires
  no listener); store callback converges on the same gate at `:388`
  `0x49fa67c: b #0x49fa6d8`
- Write leg gates on the same field and Records: `java\src\disasm_iap5.txt:246`
  `0x49fa238: ldrb w8, [x20, #0x68]` / `0x49fa24c: bl #0x49fa428`
- HasRecordOf checks cache OR persistent file: `java\src\disasm_iap5.txt:516`
  `0x49fb810: bl #0x3794378` (recordCache.Contains) + GetRecordPath + file-exists
- BL-scan: TL_Record 1 caller, HasRecordedTransaction 1 caller, useTL_setter
  0 callers (`java\src\disasm_iap5.txt:677`)

A txId recorded in a prior session takes the recorded branch on next launch → no
19001 re-fire. **#14 CONFIRMED:** OnInitialized calls ConsumeAllProducts
unconditionally, and the body skips only empty-definitionID products then fires an
unconditional virtual consume with no txId/log/server/result check.

- `java\src\disasm_iap5.txt:638` `0x26a6040: bl #0x26a60d8` (only prior branch =
  one-shot init flag [x22,#0xb55]); BL-scan: ConsumeAllProducts 1 caller,
  OnInitialized 0 BL callers (delegate, every launch)
- `java\src\disasm_iap.txt:1321` `0x26a61ac: bl #0x3be36f8` (IsNullOrEmpty is the
  only skip) → `0x26a6218: blr x8` unconditional consume, result unchecked
- `java\TASK4_JAVA_REPORT.md:52` — blanket consume at init, no server check

### #4 Ground pickup race — **CONFIRMED** (guard_found: false)

No client-side dedup exists on the ground-pickup path, so both packets apply.

- Send side is a bare vtable tail-call, no in-flight flag/cooldown/spawn-id:
  `ghidra-out3\PickupObject_02458D54.c:5` `func_0x049e868c(param_1,0);`
- Receive side is a pure unconditional index-increment append bounded only by
  array capacity: `ghidra-out11\processPickupItemReply_026BB754.c:32`
  `*(uint *)(unaff_x23 + 0x18) = uVar1 + 1;`, `:33`
  `*(undefined4 *)(param_1 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;`
- Three named guard-site bodies supply no guard:
  `ghidra-out22\getSpawnedItemsList_0244D7D0.c:24` (list build only),
  `ghidra-out22\processPlayerSpawnPointDiscovered_026CC00C.c:17`
  `*(int *)(param_2 + 0x18) = (int)in_x10 + 1;` (capacity-only append),
  `ghidra-out22\Despawn_026FB714.c:28`
  `if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x19)) {` (type-gated
  null; mismatch leaves the reference), and
  `ghidra-out12\processItemDespawn_026BB5D4.c:36`
  `*(undefined1 *)(unaff_x19 + 0x53b) = 1;` (write-only; the reply never reads it).

### #7 Reconnect resync + WFAP drain-twice — **CONFIRMED** (guard_found: false)

The Phase-9 `.c` is still a misanalysis thunk; the real bytes at 0x23D72B8 are a
genuine two-state iterator. MoveNext drains the buffer exactly once per instance
(per-instance state=-1 guard), but a second Start creates a second independent
instance that drains again — no cross-instance guard exists.

- Drain call (the unguarded send): `ghidra-out25\WFAP_MoveNext_023D72B8.asm:48`
  `0x23d7330: blr x9`
- Per-instance state write: `:42` `0x23d7318: str w9, [x19, #0x10]`,
  state load `:36` `0x23d7300: ldr w22, [x19, #0x10]`
- Caller allocates a fresh iterator with state=0: `:108`
  `0x26b871c: mov w1, wzr`
- Range: `dump2\cs\il2cpp.cs:205104`
  `private bool MoveNext(); // 0x023D72B8-0x023D73CC`
- Misanalysis thunk: `ghidra-out25\WFAP_MoveNext_023D72B8.c:6` `FUN_0234C1B8();`

Double-start ⇒ double-drain is confirmed at the body level.

### #23 Clan-bank slot double-send + craft — **CONFIRMED** (guard_found: false)

Refutation failed on every guard site. The declared sendClanBankBuySlotMessage
range is a SUB-RANGE of the real function FUN_026cba90, whose sole conditional is
a lazy static type-init check, not an 'already-bought' guard.

- Real function's only conditional is lazy type-init:
  `ghidra-out25\FUN_026cba90_sendClanBankBuySlot_real_026CBA90.c:21`
  `if ((DAT_053c6573 & 1) == 0) {`; unguarded queue at `:111`
  `FUN_026e3c5c(uVar8,param_2,param_3,2,0x5f,uVar3,DAT_052247b8,0,0,0);`
- Sole caller is equally unconditional:
  `ghidra-out25\FUN_0266b1f4_caller_0266B1F4.c:40`
  `uVar4 = FUN_026cba90(uVar4,param_2,1);`
- Sub-range sender body: `ghidra-out14\sendClanBankBuySlotMessage_026CBE48.c:26`
  `FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x5f);`
- True confirm handler sends unconditionally via vtable, no pending-flag check:
  `ghidra-out25\OnPlayerConfirmedPendingClanBankTransfer_true_02516D08.c:16`
  `(**(code **)(*plVar4 + 0x558))(plVar4,uVar1,*(undefined8 *)(*plVar4 + 0x560));`
- Craft interrupt branches only on slot index, then sends unconditionally:
  `ghidra-out25\sendCraftInterrupt_02634594.c:15`
  `if ((unaff_w20 < 8) && ((1 << (ulong)(unaff_w20 & 0x1f) & 0xcfU) != 0)) {`

Spamming buy queues multiple slot-buy packets for one offerId before the reply
resyncs; spamming interrupt queues multiple interruptCraft packets for one
in-flight craft.

## S3 — Final ranked board (survivors, in order of strength)

Ranking weights (a) breadth of guard-site coverage that came back guard-free,
(b) whether the verdict rests on byte-level disassembly vs decompilation,
(c) residual risk. Nine candidates survive; #13's client leg is refuted.

| Rank | Candidate | Verdict | Why it ranks here |
|---|---|---|---|
| 1 | **#1 Trade window race** | CONFIRMED | Broadest coverage: 5 handler bodies + helper + TryTransaction + LockTrades + toggleTradeReady all confirm null-guard-only and no persistent flag read before send; coalescing never drops an identical repeat. Residual: tradesLocked/awaitingConfirmation writer still outside the dumped surface. |
| 2 | **#3 Mail attachments + #18 EquipFromMailDoubleClick** | CONFIRMED | Field-layout proof that no client state exists to guard with (CPlayerMail has no consumption marker); 4 senders fire-and-forget with zero direct xrefs; equip forwarder is a generic dispatcher with no equipped flag. Residual: server idempotency decides; equip virtual target not in evidence. |
| 3 | **#6 AH cancel/buyout + #19 overflow + #20 double-bid** | CONFIRMED | 4 guard-site bodies + 4 senders + reply path all guard-free; MaxNumOfListings/MinimumBidIncrease never read at send; itemQuantity/bidAmount pass through. Residual: server enforcement of the 30-cap/1.05-floor/quantity is UNKNOWN; ProcessAHMessage repeat-reply dedup UNKNOWN. |
| 4 | **#4 Ground pickup race** | CONFIRMED | Send + receive + 3 guard-site bodies all confirm no dedup; both packets append. Residual: server spawn-id dedup is the decider; +0x53b despawn flag is write-only from the reply's perspective. |
| 5 | **#7 Reconnect resync + WFAP drain-twice** | CONFIRMED | Byte-level proof of no cross-instance guard (per-instance state=-1 only); double-start ⇒ double-drain. Residual: a second Start on the reconnect path is caller-side and unproven; the 31 KB merged burst body was not re-verified. |
| 6 | **#23 Clan-bank slot double-send + craft** | CONFIRMED | Real function verified via getFunctionContaining; caller, popup path, confirm handler and craft interrupt all unconditional. Residual: server may dedup by offerId / 20006 resync may correct state; UI-layer Button interactable toggle not visible. |
| 7 | **#14 ConsumeAllProducts on init** | CONFIRMED | BL-scan proves exactly 1 caller (OnInitialized, a delegate firing every launch); unconditional consume, result unchecked. Residual: consume-credit window (lost-purchase / double-grant between consume and 19002 credit); consume callee inferred from shape. |

**Refuted leg (does not survive as a dupe candidate):** #13 IAP receipt replay —
the persistent txId-dedup leg is a closed loop (ctor sets useTransactionLog=1;
ProcessPurchaseIfNew gates on HasRecordedTransaction→HasRecordOf; ConfirmPending
Purchase Records under the same flag), so a recorded txId does not re-fire 19001
across restarts. The **wire-level** 19001 replay surface still stands: game-side
RequestVerifyIapPurchase has no dedup, so a replayed packet or a duplicated
PurchaseSuccessfulEvent bypassing ProcessPurchaseIfNew remains indistinguishable
at the wire — server must dedup txId across 19001/19003.

## S4 — Residual risks + what only a device can decide

**Residual risks (client-statics cannot close these):**

1. **Server-side dedup is the decider for most candidates.** Whether Take+Return
   on one mailID double-applies, whether double-equip of one serverID duplicates,
   whether the server dedups pickup by spawn-id, whether AH enforces
   MaxNumOfListings/MinimumBidIncrease/quantity, whether trade double-confirm
   double-applies, whether clan-bank dedups by offerId, and whether IAP dedups
   txId across 19001/19003 are all server/inventory-idempotency questions.
2. **tradesLocked (0x143) / awaitingConfirmation (0x142) set/clear site** lies
   outside the dumped surface (Phase-8 Q2 UNKNOWN); an undiscovered writer/reader
   elsewhere could in principle supply a guard, though none of the five new bodies
   or guard-site handlers reference these fields.
3. **ProcessAHMessage repeat-reply dedup (Q6)** stays UNKNOWN — a second
   LISTING_CANCELLED/BOUGHT_OUT reply could re-apply, a separate dupe leg.
4. **The 31 KB merged burst body at 0x26B86D4** was not re-verified this pass;
   WFAP buffer/processor survives backgrounding without cancellation (Dispose at
   0x23D72B4 empty; resume path a stub), which is what opens the double-Start window.
5. **UI-layer button-disable-after-fire** cannot be fully excluded from bodies
   alone — a Unity Button interactable-toggle is not visible in the network
   handler and could suppress rapid spam at the UI layer, though the send path
   itself remains unguarded.
6. **Runtime-resolved virtual targets** are not in evidence: the equip dispatcher
   target (via metadata pointer puVar3) and the ConsumeAllProducts consume callee
   (controller slot 2, inferred as IStoreController.ConsumeProduct from shape) —
   a guard inside either would be invisible here.
7. **Ghidra function boundaries are unreliable** in the merged/thunked regions:
   the WFAP MoveNext decompile is still a thunk in out24/out25, and the
   ghidra-out21 IAP decompiles do not match the raw bytes; those verdicts rest on
   capstone disassembly. The mislabeled ghidra-mailrace files (Take/Return both at
   02482854, CMailbox_MailUpdated actually a locale-init) were excluded from the
   #3/#18 verdict.

**What only a device can decide:**

- Server spawn-id dedup (pickup, #4) — dupe_test_script.md Test 4: "Kill if:
  server dedups by spawn id".
- Mail consumption / Take+Return double-apply (#3) and equip serverID idempotency (#18).
- AH server re-checks of the 30-cap, 1.05-floor and quantity at send (#6/#19/#20),
  and ProcessAHMessage repeat-reply idempotency.
- Trade double-confirm application and the tradesLocked writer's runtime behavior (#1).
- Whether a second WaitForBalanceAndProcess Start actually occurs on the reconnect
  path (#7) — caller/runtime-side.
- Clan-bank offerId dedup and whether the 20006 reply resync corrects a double-send (#23).
- IAP wire-level 19001/19003 txId dedup and the consume-credit window (#13/#14).
- Frida live trace: `frida -U -f com.onethumbmobile.celticheroes -l frida\ch_trace.js`
  then dupe_test_script.md tests 1–10.

## S5 — Artifacts

Phase-9 (all under `C:\Users\PC\Desktop\X\`):

- `tools\decomp_b25.py` — batch 25 (15 guard-site targets + extent scan)
- `ghidra-out25\` — 17 decompiled bodies + `WFAP_MoveNext_023D72B8.asm` (18 files),
  incl. the verification-recovered `FUN_026cba90_sendClanBankBuySlot_real_026CBA90.c`
  and `FUN_0266b1f4_caller_0266B1F4.c`
- `java\src\disasm_iap5.txt` (685 lines) — capstone disasm of the IAP dedup loop
  and ConsumeAllProducts/OnInitialized; `java\src\disasm_iap.txt` (2154 lines) —
  ConsumeAllProducts per-product
- `java\TASK4_JAVA_REPORT.md` — IAP init/consume summary

Reused Phase-8 artifacts: `ghidra-out22b\`, `ghidra-out22\`, `ghidra-ah8\`,
`ghidra-mailsends\`, `ghidra-maildis\`, `ghidra-mailrace\`, `ghidra-out3/11/12/14/24\`,
`dump2\cs\il2cpp.cs`, `rva_map.json`.

Prior reports: `reports\dupe_analysis_report.md` (phase 1),
`reports\dupe_analysis_report_phase6.md` (double-start⇒double-burst),
`reports\dupe_analysis_report_phase8.md` (batch 22, 24-candidate board, §S4
mislabeled functions, §S5 open guard sites), `reports\dupe_test_script.md`.