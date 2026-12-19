# Dupe Glitch Analysis — Phase 8 (2026-12-19): eight race surfaces, batch 22

Phase 8 ran the batch-22 body recovery (101 exact-range decompiles, `ghidra-out22/`)
and then deep-read **eight surfaces** off that batch: trade, mail, auction house,
reconnect, IAP, ground pickup, bounty/clan-bank/craft, and misc (calendar /
offerwall / token-vendor / special-offers / steam / readInventory). Every surface
analysis re-derived ground truth where the batch-22 filenames proved wrong
(§S4) and re-decompiled or re-disassembled the true bodies into fresh artifact
dirs. The candidate board moves from 17 to **24**; several phase-8 findings merge
into existing candidates as mechanism rather than earning new numbers.

## S1 — Method (phase-8 batch 22, N bodies)

- **Batch:** `tools/decomp_b22.py` — "Batch 22 (Phase 8): race-surface gap
  bodies", 101 curated exact-range targets (trade handshake/cancel/ready/confirm +
  grid mutators, mail take/return/equip, AH senders, reconnect chain, IAP
  purchase/consume/acknowledge, pickup/spawn/despawn/respawn, bounty, clan-bank
  transfer, craft request/interrupt, calendar/tarot/offerwall/token-vendor/
  special-offers/steam senders, readInventory). Same recipe as `decomp_b21.py`:
  exact-range `createFunction`, decompile, symbolize via `rva_map.json`.
  Output: **101 bodies** in `C:\Users\PC\Desktop\X\ghidra-out22\` (101 `.c` files).
- **Surface analyses:** 8 (trade, mail, ah, reconnect, iap, pickup,
  bounty_clan_craft, misc). Verdict vocabulary: `DUPE-POSSIBLE` (client emits the
  duplicate with no guard), `GUARDED` (a client-side guard exists), `UNKNOWN`
  (guard site or body not in evidence), `NO_CLIENT_FLAG` (field layout proves no
  client state exists to guard with).
- **Ground-truth re-derivation (the phase-8 process defect):** batch-22 filenames
  are shifted/mislabeled against `rva_map.json` on at least six surfaces (13 trade,
  3 AH, 7 reconnect, 12-of-14 IAP, several bounty/clan/craft, 1 misc collision —
  full list in §S4). Each surface therefore anchored verdicts on (a) signatures +
  field offsets from `dump2/cs/il2cpp.cs`, (b) fresh ARM64 disassembly or
  decompilation at the exact dump RVA ranges, and (c) grep-based negative results
  over the dumped asm. New artifacts: `ghidra-out22b/` (29 true trade bodies +
  47 raw asm dumps), `ghidra-ah8/` (20 asm, 2130 instructions), `ghidra-out23/`
  (21 true IAP bodies), `ghidra-out24/` (10 true game-side reconnect bodies),
  `ghidra-mailsends/`, `ghidra-mailregion/`, `ghidra-mailregion2/`,
  `ghidra-maildis/`, `ghidra-mailrace/`, `ghidra-mailrace2/`.
- **Evidence rule:** every verdict below quotes a guarding or unguarded line from
  a decompiled body or asm dump at a named file:line. Negative results are stated
  as greps with their hit counts. Nothing is inferred without a citation.
- **Tooling caveats hit this phase:** Ghidra headless needed
  `ghidra-proj\Xproj.lock` removed before each run (stale lock); merged/thunked
  regions (CH_TradeNetworkHandler 0x241xxxx, IL2CPP trampolines in
  UnityEngine.Purchasing/GoogleBilling) were read from asm, not decompilation;
  IL2CPP dispatches through method pointers, so `.text` BL scans return zero
  callers for most senders and the call graph is unavailable.

## S2 — Per-surface verdicts

### 2.1 trade

| Question | Verdict |
|---|---|
| Q1 double TradeComplete/ClientAcceptTrade or double slot update | **DUPE-POSSIBLE** |
| Q2 in-flight/lock flag (LockTrades) set/clear site | **UNKNOWN** |
| Q3 slot update lands after TradeComplete sent | **DUPE-POSSIBLE** |
| Q4 cancel races confirm | **DUPE-POSSIBLE** |

**Q1.** Every trade button handler performs ONLY a null-pointer check on a
trade-controller field, then builds+sends via the shared helper. Guarded lines:

- `ghidra-out22b\confirmTradePressed_02545300.c:37` —
  `if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28) == 0) { return; }`
- `ghidra-out22b\readyTradePressed_02544FE8.c:30` —
  `if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18) == 0) { return; }`
- send: `confirmTradePressed_02545300.c:45` — `FUN_0252f18c(uVar5);`

The helper serializes each send with a scoped enter/exit pair
(`helper_0252F18C_0252F18C.asm:35` `0252F214: bl 0x03ed885c`, `:48`
`0252F248: bl 0x02f2737c`, `:56` `0252F268: bl 0x03ed88f0`) but the guard byte is
a per-call local stack slot (`:20` `0252F1D8: strb wzr, [sp, #0x24]`), so it
prevents concurrent re-entry, not a second sequential confirm. The window-state
flags are dead: `dump2\cs\il2cpp.cs:125701` `internal bool remoteReady; // 0x140`,
`:125703` `internal bool awaitingConfirmation; // 0x142`,
`:125704` `private bool tradesLocked; // 0x143` — grep for `'#0x143]'` across the
47 dumped trade asm files returns **zero hits**. Two confirmTradePressed clicks
therefore each pass the null guard and each dispatch a TradeComplete/ClientAcceptTrade.

**Q2.** `LockTrades(bool on)` exists at 0x2542034 but its body never writes
tradesLocked and the first instruction overwrites the bool argument:
`ghidra-out22b\LockTrades_02542034.asm:1` `02542034: ldr x0, [x0, #0xba8]`,
`:4` `02542040: strb w8, [x21, #0xb3e]` (one-shot static registration flags
0xb3e/0xb3f/0xb40, not a send lock; `:76` `02542160: ldrb w8, [x21, #0xb40]`).
The set/clear site of tradesLocked is outside the dumped surface → UNKNOWN.

**Q3.** Slot updates flow TryTransaction (0x2544700) / AttemptTransaction
(0x2544C9C) / AttemptGoldTransaction (0x2544DA4) → sendTradeItem (0x241FBF4) /
sendTradeMoney (0x241FCC4). None checks awaitingConfirmation/tradesLocked/localReady
before sending; the only guard is
`ghidra-out22b\AttemptGoldTransaction_02544DA4.c:32` —
`if (*(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30) == 0) { return; }` —
then `:40` `FUN_0252f18c(uVar5);`. A TryTransaction issued in the same frame as
confirmTradePressed still emits its slot update.

**Q4.** `ghidra-out22b\asm\cancelTradePressed_02545168.asm:1`
`02545168: cbz x8, 0x025451c0` (null guard only), `:14`
`0254519C: bl 0x03ddb648` (builder), then tail-call to the send helper. Neither
cancel nor confirm sets/checks a 'confirm sent' or 'cancelled' flag. The network
coalescing slot batches DIFFERENT messages but never drops an identical repeat:
`toggleTradeReady_0241FD48.asm:14` `0241FD7C: ldr w8, [x1, #0x3c]` (count),
`:16` `0241FD84: str w9, [x1, #0x30]` (state=2), `:20`
`0241FD90: strb w9, [x1, #0x4e]` (flag=1); `SendTradeAcceptMessage_0241FEA4.asm:15`
`0241FEDC: ldrb w8, [x19, #0x4e]`. The server receives both messages.

**Merged into board #1:** dead GUITrade lock fields (0x140–0x143), per-call
scoped send helper, coalescing-without-dedup. All three are mechanisms of the
trade window race, not independent candidates.

### 2.2 mail

| Question | Verdict |
|---|---|
| Q1 TakeAttachments + ReturnMessage both apply to one mail | **DUPE-POSSIBLE** |
| Q2 client-side claimed/taken flag | **NO_CLIENT_FLAG** |
| Q3 take-all dedup per mail | **DUPE-POSSIBLE** (no per-mail client dedup) |
| Q4 EquipItemFromMailBox double-equip | **UNKNOWN** |

**Q1/Q2.** UI_MailOpen holds separate buttons and one id:
`dump2\cs\il2cpp.cs:316347` `private UnityEngine.UI.Button m_btnReturn; // 0x38`,
`:316349` `... m_btnTake; // 0x40`, `:316376` `private int m_mailID; // 0xC0`.
TakeButtonPressed and ReturnButtonPressed each fire MMT_TakeAttachments(mailID) /
MMT_ReturnMessage(mailID) against that same m_mailID. CPlayerMail's full field
set has no consumption marker — `:47738` `private int m_mailID; // 0x10`,
`:47743` `private bool m_itemsAttached; // 0x38`, `:47747` `private bool m_read; // 0x50`
— and the send body is fire-and-forget
(`ghidra-mailsends\SentTakeAttachmentsFromMail_0241BCBC.c:12`
`operator_delete(*(void **)(unaff_x19 + 0x28));` — cleanup only, no
read-modify-write of per-mail state). Dedup is entirely server-side.

**Q3.** `SendTakeAttachmentsFromAllMails()` takes no mailID and spans 8 bytes
(0x241BD30–0x241BD38, `il2cpp.cs:182634`); its body is a single
`ghidra-out13\SendTakeAttachmentsFromAllMails_0241BD30.c:7`
`operator_delete(unaff_x19);` — no loop over m_playerMail. m_btnTakeAllItems
(`il2cpp.cs:316265`, UI_MailInbox 0x58) is a separate button from per-mail
m_btnTake, so a take-all and a per-mail take can both target the same mail.

**Q4.** `equipSelectedItem(int serverID)` is a 4-byte thunk
(`il2cpp.cs:316429` `// 0x02482C60-0x02482C64`) forwarding to
`ghidra-mailregion\FN_02482C58.c:11` `lVar1 = *(long *)(param_1 + 0x10);` then
`:23` `FUN_049e868c(lVar1,0);`. No 'already equipped' flag is read or written;
a fast double-press sends the same serverID twice. Whether this duplicates
depends on server/inventory idempotency → UNKNOWN.

**Caveat (address map):** the il2cpp dump's UI_MailOpen/UI_MailInbox button-handler
RVAs land mid-function or are shifted relative to Ghidra's actual function entries;
verdicts rest on the field layouts, network-handler signatures, full send bodies
(ghidra-mailsends) and the equip forwarder, all solid. The four mail sends have
0 resolved direct xrefs (virtual/vtable dispatch), confirming no single guarded
call site.

**Merged into board #3:** MailCrossActionRace (Take/Return/Delete/TakeAll on one
m_mailID, no consumption flag). **New #18:** EquipFromMailDoubleClick.

### 2.3 ah (Auction House)

| Question | Verdict |
|---|---|
| Q1 cancel+buyout, or two bids, both apply | **DUPE-POSSIBLE** (client-side; server UNKNOWN) |
| Q2 SendPlaceBidMessage validates bidAmount vs 1.05 / GUI minimumBid | **DUPE-POSSIBLE** (no check at send) |
| Q3 SendCreateListingMessage validates quantity / 30-listing cap | **DUPE-POSSIBLE** (no check at send) |
| Q4 create-listing trusts client itemQuantity | **DUPE-POSSIBLE** |
| Q5 ANY client-side AH validation | **GUARDED** — but UI-layer only, bypassable |
| Q6 ProcessAHMessage dedups second LISTING_CANCELLED/BOUGHT_OUT | **UNKNOWN** |

**Q1.** All four senders are fire-and-forget packet builders. The only branches
inside a sender are the shared connectivity/queue predicate and a pending-list
count check — never a dedup:
`ghidra-ah8\AHN_SendCancelListingMessage_02633794.asm:18-19`
`026337d8 bl 0x03671184` / `026337dc tbz w0,#0x0,0x026339fc`;
`AHN_SendBuyOutMessage_02633A7C.asm:14-15` `02633ab0 cmp w8,#0x1` /
`02633ab4 b.lt 0x02633be8`; `AHN_SendPlaceBidMessage_02633980.asm:42`
`02633a24 cmp w8,#0x1`. No in-flight marker, no per-listing state read, no dedup
key, no button-disable query.

**Q2.** Grep of AHN_SendPlaceBidMessage_02633980.asm for `#0x34 / #0x3c / #0x40`
returns **zero hits**: the sender never reads this+0x40 (MinimumBidIncrease,
`il2cpp.cs:26729` `private float _MinimumBidIncrease_k__BackingField; // 0x40`)
nor any minimumBid (GUI-side `il2cpp.cs:26660` `private int minimumBid; // 0xCC`).
The 1.05 floor (`assets\raw\textfiles\auction_house_params.txt:6`
`minimum_bid_increase = 1.05`) is enforced only by UI slider/label code. bidAmount
(w1) passes straight through.

**Q3.** The only comparison in the append path is the array-capacity bound
`AHN_SendCreateListingMessage_02633808.asm:81-82` `02633948 cmp w10,w11` /
`0263394c b.cs 0x02633970` — list index vs backing-array capacity, NOT
MaxNumOfListings (`il2cpp.cs:26727` `// 0x3C`; params `max_number_of_listings = 30`,
`auction_house_params.txt:3`). Zero hits for #0x34/#0x3c/#0x40 across the file;
minimum_deposit=50 and the 30 cap are never consulted at send time.

**Q4.** itemQuantity is its own client-supplied int argument
(`il2cpp.cs:26754` `public void SendCreateListingMessage(CItem listingItem, int
itemQuantity, ...)`), sourced from `AuctionHouseCreateListing.stackNumber`
(`:26446` `// 0x2C`). Inside the body the wrapper is handed to the serializer
`026338e0 bl 0x02633d0c` with no preceding compare. The six CheckListingIsValid
error strings (`:26437-26441`) cover starting-bid/buyout ordering and MAX_GOLD
bounds only — there is no quantity error string. A patched client can send any int.

**Q5.** Validation exists but is UI-only: CheckListingIsValid (0x2547BDC) with
`MAX_GOLD = 999999999` (`il2cpp.cs:26512`) and `BUY_OUT_TOO_HIGH` (`:26441`);
AuctionHouseListingDetails caches minimumBid(0xCC)/bidAmount(0xD0)/buyout(0xD4)/
isBid(0xDC). None of that state is re-read by the four Send* builders, and the
params loaded into this+0x34/0x38/0x3C/0x40 by InitializeAHValues are never read
at send time. Bypassable by any patched client or replayed packet.

**Q6.** ProcessAHMessage sets a one-way flag
(`ghidra-out11\ProcessAHMessage_02632D4C.c:12`
`*(undefined1 *)(unaff_x20 + 0x2f8) = 1;`), does the pending-count check
(`AHN_ProcessAHMessage_02632D4C.asm:10-11` `02632d70 cmp w8,#0x1` /
`02632d74 b.lt 0x02632db0`) and tail-calls; no per-listing processed-id set.
The tail reads this+0x40 at `:405` `0263339c ldr x8,[x19, #0x40]`, confirming
params are consumed somewhere in the receive path, but repeat-message idempotency
is not decidable from this body → UNKNOWN.

**New #19/#20:** listing-count overflow past 30; double-bid at identical amount.
The un-decompiled real handlers (BuyOutAuction 0x254A778, ShowAHListingPopup
0x2514514, InitializeButtons 0x254A2F0, AuctionHousePlayerListing.Cancel
0x254B9E4) are the remaining places a client-side guard could hide → §S5.

### 2.4 reconnect

| Question | Verdict |
|---|---|
| Q1 in-flight queue replayed or dropped on background/reconnect | **GUARDED** (dropped, not replayed) |
| Q2 buffered reply double-processes after resync | **GUARDED** (structural; not body-verified) |
| Q3 WaitForBalanceAndProcess drains twice | **UNKNOWN** |

**Q1.** DROPPED, not replayed. NetworkManager's full field list
(`il2cpp.cs:204879` class, 204881–204947) contains no List/Queue of
NetIncomingMessage — there is no client-side in-flight queue object to replay.
The only buffering is the per-message iterator's single buffer
(`:205090` `public Action<NetIncomingMessage> processor; // 0x28`,
`:205091` `public NetIncomingMessage buffer; // 0x30`); Mirror's
ConcurrentQueues (`:203638`) are recycle pools. The resume path is a stub:
`ghidra-out24\ReconnectPlayerAfterBackground_023C3EBC.c:8` —
`return unaff_x19 + (*(long *)(unaff_x20 + 0x20) + 0xfffU & 0xfffffffffffff000);`
— and `OnApplicationPause_023C11C4.c:12` only resets flags
(`if (DAT_055f14b0 != 0) {`). Resync is server-driven:
`ghidra-out22\readInventory_026C69D0.c:17/34/51` re-issue commands 0x1a/0x1b/0x1c
(`FUN_026C2F38(uVar2,unaff_w21,0x1a);` etc.). Nothing is replayed, so a
replay-induced dupe is guarded by construction.

**Q2.** A buffered reply is owned by exactly one iterator instance
(buffer@0x30, processor@0x28) and processing happens once via processor(buffer);
re-enumeration is guarded by `__1__state` (`il2cpp.cs:205087`). Caveat:
`ghidra-out24\WFAP_MoveNext_023D72B8.c:6` decompiles to a thunk
(`FUN_0234c1b8();` → `ghidra-out18\IteratorRunner_0234C1B8.c:5`
`func_0x0234c1c8("basic_string");`), so the state-guard branch is structural,
not body-verified.

**Q3.** The drain loop lives in MoveNext (0x023D72B8–0x023D73CC), which fails to
decompile in every attempt; the 0x026B86D4 body is a 515-line merged/oversized
function (metadata range 164 bytes) whose visible content is List.Add-style
message building (`ghidra-out24\WaitForBalanceAndProcess_tight_026B86D4.c:45`
`*(undefined4 *)(lVar13 + (long)(int)uVar21 * 4 + 0x20) = 0x3f800000;`), not a
re-process loop. out12 vs out18 are byte-identical
(md5 2eeb563ef5fc753f44be5c19083debf6), ruling out cross-phase drift. A second
drain can be neither confirmed nor excluded → UNKNOWN.

**Merged into board #7:** WFAP buffer/processor survives backgrounding without
cancellation (resume path has no iterator disposal; MoveNext unresolved) —
residual risk on top of phase 6's double-start⇒double-burst mechanism.
**New #21:** ZendeskFayeClient.OnDisconnected schedules reconnect
unconditionally — `ghidra-out22\ShouldSkipReconnection_047E95E8.c:9`
`(**(code **)(param_1 + 0x438))(param_2,*(undefined8 *)(param_1 + 0x440));` then
`:34` `FUN_047E9990();` (common to all branches). Two disconnect events (socket
error + explicit Close) can run two reconnect chains
(AttemptReconnection/DelayReconnect; `DelayReconnect_047EA784.c:26`
`if (iVar1 != *unaff_x19) {` guards cancellation, not duplication). Impact is
Zendesk support-chat only — not an item dupe.

### 2.5 iap

| Question | Verdict |
|---|---|
| Q1 WasPurchaseAlreadyProcessed / ProcessPurchaseIfNew dedup locally | **GUARDED** (in-session only) |
| Q2 consume gated on server 19002 | **GUARDED** (per-product) |
| Q3 replayed 19001 double-grants | **DUPE-POSSIBLE** |

**Q1.** Unity IAP's PurchasingManager owns two local dedup structures:
`il2cpp.cs:230420` `private readonly HashSet<string> purchasesProcessedInSession; // 0x60`
and `:230410` `private readonly TransactionLog m_TransactionLog; // 0x28`
(TransactionLog keeps its own `:306812` `private HashSet<string> recordCache; // 0x20`).
Two gaps: (a) the persistent leg is gated on `useTransactionLog`, and grep over
the whole stub file finds it at exactly two lines — backing field `:230422` and
property `:230428` — with **no setter call site**, so cross-restart dedup is
effectively OFF; (b) the game's own listener InAppPurchaseManager has NO dedup
field (`:154603-154610`: events +0x10/+0x18/+0x20, controller +0x28, extensions
+0x30, callback +0x38). Caveat: the phase-8 files
`ghidra-out22\WasPurchaseAlreadyProcessed_049FAA34.c` /
`ProcessPurchaseIfNew_049FB558.c` are NOT those functions (§S4); the real bodies
(0x49FAAC8 / 0x49FA6D8) are IL2CPP trampolines with zero direct BL callers, so
the GUARDED verdict rests on field/signature structure, not recovered control
flow — the weakest link if instruction-level proof is required.

**Q2.** cmd 19002 IapConfirmation routes to ProcessIapConfirmation (0x26C35D4),
which reads varint resultCode, byte hasMsg, optional msg, productId,
transactionId, and only when productId is non-empty calls
`InAppPurchaseManager.ConsumePurchase(productId)` → controller.ConsumeProduct →
Google consume (`java\TASK4_JAVA_REPORT.md:49-50`). ConsumePurchase's recovered
body (`ghidra-out21\ConsumePurchase_026A5E50.c:27`
`(**(code **)(*param_1 + 0x168))(param_1,*(undefined8 *)(*param_1 + 0x170));`)
is pure telemetry/list-building plus one virtual dispatch — it never touches
inventory. Because ProcessPurchase returns CompletePending(1), the purchase stays
UNCONSUMED until 19002 lands. The gate is per-product only: the OnInitialized
bulk-consume path is NOT gated (→ board #14).

**Q3.** Nothing on the client dedups the 19001 send.
`ghidra-out11\RequestVerifyIapPurchase_0241B25C.c:11`
`FUN_023d3a80(unaff_x29 + -0x20,*(undefined8 *)(unaff_x20 + 0x40),*(undefined8 *)(unaff_x20 + 0x38)`
and `:14/:16` write the two product strings into the message at x20+0x7c/+0x80 —
no HashSet.Contains, no txId registry, no 'already sent' flag, no early-out in
the 0x25C-byte body. Every ProcessPurchase re-emits the identical
(productId, metadata, receipt, transactionID, amount, worldId) tuple; a replayed
19001 is indistinguishable at the wire. The only client-side suppression is the
in-session HashSet, which does not survive a restart and does not cover a
replayed network packet.

**Merged:** ConsumeAllProducts blanket consume → board #14 (confirmed, ungated
second consume path); useTransactionLog dead → board #13 (persistent dedup leg
is dead code). **New #22:** RequestProcessIapPurchase (cmd 19003) — second
19001-shaped sender (`il2cpp.cs:45684` `// 0x0241B4B8-0x0241B724`), same field
layout plus product.transactionID at +0x40, NO direct callers (.text scan = 0),
referenced only via pointer table at 0x87CE20 (`TASK4_JAVA_REPORT.md:54-56`).
If both 19001 and 19003 fire for one purchase, the server sees two receipts for
one transactionID over two command ids.

### 2.6 pickup

| Question | Verdict |
|---|---|
| Q1 two PickupItem packets for one spawn both apply | **DUPE-POSSIBLE** |
| Q2 client-side spawned-item set preventing re-pickup | **DUPE-POSSIBLE** (no set exists) |
| Q3 Despawn removes before reply | **UNKNOWN** |

**Q1.** Unguarded on both ends. Send side:
`ghidra-out3\PickupObject_02458D54.c:9` `func_0x049e868c(param_1,0);` — a bare
tail-call into the generic vtable dispatch stub with no in-flight flag, no
cooldown, no spawn-id validation. Receive side:
`ghidra-out11\processPickupItemReply_026BB754.c:30/32/33` —
`uVar1 = *(uint *)(unaff_x23 + 0x18);` / `*(uint *)(unaff_x23 + 0x18) = uVar1 + 1;` /
`*(undefined4 *)(param_1 + (long)(int)uVar1 * 4 + 0x20) = 0x41b00000;` — a pure
unconditional list append; no membership test, no spawn-id comparison, no dedup
set, no state flag.

**Q2.** No picked-set guard exists. `getSpawnedItemsList_0244D7D0.c:24`
`uVar3 = FUN_03CD40E0(**(undefined8 **)(param_1 + 0xad8),param_3,0);` only builds
a list and is never consulted by PickupObject or processPickupItemReply.
checkSpawnedItems/updateSpawnedItems are distance/LOD culls, not membership:
`ghidra-out8b\checkSpawnedItems_0244D6B8.c:901` `if (fVar22 <= fVar21) {`,
`:911` `if ((fVar21 < param_3 + fVar22) && (param_2 <= fVar23)) {`,
`:919` `puVar17 = (undefined *)(ulong)(fVar23 < param_4 + param_2);` (plus an
object-type `!= 7` early return); `updateSpawnedItems_0244C868.c:1381/1391` the
same float-range shape.

**Q3.** No ordering guarantee. processItemDespawn sets a state flag
(`ghidra-out12\processItemDespawn_026BB5D4.c:36`
`*(undefined1 *)(unaff_x19 + 0x53b) = 1;`) but the reply handler never reads
+0x53b or +0x168. Despawn nulls object pointers only when the type
discriminant matches: `ghidra-out22\Despawn_026FB714.c:20` `*unaff_x20 = 0;`
gated by `:28` `if (((uVar3 & 1) != 0) && (*(int *)(unaff_x19 + 0x168) == 0x19)) {`
— a type mismatch leaves the reference in place. The reply can land before or
after the despawn and both still apply; server emit order is not determinable
from client statics.

**Merged into board #4** (all four are client-side append/dedup gaps that feed
or extend the pickup race, per the analysis's own note): ItemRespawn re-add
(`processItemRespawn_026BB6B8.c:30-32` unconditional append; `Respawn_024E50F4.c:61`
`*(undefined1 *)(unaff_x20 + 0x726) = 1;` without clearing picked state);
duplicate ItemSpawns double-add (`processItemSpawns_026BB514.c:15-17`,
`addItemSpawn_026C66C4.c:17-18` — pure index-increment appends); Despawn
type-gated null stale reference (Despawn_026FB714.c:28/43/58/468);
processPlayerSpawnPointDiscovered unguarded append
(`026CC00C.c:17-19`, replicated into four further lists at +0x28). Server dedup
by spawn id remains the deciding factor (dupe_test_script.md Test 4: "Kill if:
server dedups by spawn id").

### 2.7 bounty / clan-bank / craft

| Question | Verdict |
|---|---|
| Q1 bounty dropped/purchased twice | **DUPE-POSSIBLE** |
| Q2 clan-bank transfer confirmed twice | **UNKNOWN** |
| Q3 craft trusts client quantities | **DUPE-POSSIBLE** |

**Q1.** `ghidra-out22\SendDropBountyRequest_0246A850.c:9-10` —
`auVar1 = FUN_0246A874();` / `*unaff_x19 = auVar1._0_8_;` — fire-and-forget with
NO conditional, no 'already-dropped' flag, no dedup on questId.
`PurchaseBountiesStart_023B9044.c:21`
`uVar2 = FUN_0236B4E8(unaff_x20 + 1,unaff_x25[2],unaff_x25[4]);` is pure array
growth/copy. The only flags in RecBounty/IsBountyDone
(`RecBounty_0246A0E0.c:8` `if ((DAT_053c523e & 1) == 0) {`,
`IsBountyDone_0246A31C.c:8` `if ((DAT_053c5242 & 1) == 0) {`) are lazy type-init
guards, not duplicate-send guards.

**Q2.** The phase-8 file named OnPlayerConfirmedPendingClanBankTransfer is
actually **AttemptTransfer** (`il2cpp.cs:122100` `// 0x02516928-0x02516D08`; the
real confirm handler is `:122101` `// 0x02516D08-0x02516DA8`, 160 bytes, NOT
decompiled). GUIBank holds `:122040` `private CItem pendingClanBankTransferItem; // 0x1E8`
and `:122041` `private int pendingClanBankTransferAmount; // 0x1F0`; the transfer
goes out as `:205283` `sendBankMessage(bool bankTransfer, bool transferToBank,
int inventory_id, int template_id, int quantity, bool isClanBank)` — a
client-quantified move with no visible client lock (board #2). The confirm
handler that would consume/clear the pending item+amount is not in evidence →
UNKNOWN, but double-confirm is plausible given the unguarded send.

**Q3.** `ghidra-out22\RequestCraft_02634774.c:50/59/72` —
`FUN_0265740C(lVar7,*(undefined8 *)(unaff_x19 + 0x58),0);` /
`FUN_026575E0(lVar7,*(undefined8 *)(unaff_x19 + 0x68),0);` /
`FUN_026F219C((float)iVar4,uVar6,0);` — reads quantity/slot fields off the
crafting panel and pushes them into the outgoing message; no local validation
against inventory, no re-entrancy guard. The reply handler
`ghidra-out14\craftItem_02624A4C.c:8-9` only does
`*(undefined4 *)(param_1 + 0x10) = 0;` / `*(undefined8 *)(param_1 + 0x20) = unaff_x19;`
— no quantity check.

**New #23:** clan-bank slot purchase double-send —
`ghidra-out14\sendClanBankBuySlotMessage_026CBE48.c:26`
`FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x5f);` and `:30`
`FUN_026e3c5c(uVar5,unaff_w21,unaff_w20,3,0x49,uVar4,*unaff_x26,0);` build the
message with no 'already-bought-this-offer' guard; spamming the button sends two
slot-buy packets for the same offerId before the reply resyncs.
The craft-interrupt path (`sendCraftInterrupt_026344A8.c:40/49` —
`uVar1 = unaff_w20 % 10;` / `if ((uVar1 < 8) && ((1 << (ulong)(uVar1 & 0x1f) & 0xcfU) != 0)) {`)
selects its branch with no re-entrancy guard; spamming interrupt can send
multiple interruptCraft (cmd 5) packets for one in-flight craft. (The phase-8
file at 026344A8 is actually ProcessCraftMessage — §S4.)

### 2.8 misc (calendar / offerwall / token-vendor / special-offers / steam / readInventory)

| Question | Verdict |
|---|---|
| Q1 calendar rewards claimed twice | **UNKNOWN** |
| Q2 offerwall credits double-credit | **UNKNOWN** |
| Q3 token-vendor quantity trusted | **UNKNOWN** |
| Q4 special-offer slot purchase double-confirm | **DUPE-POSSIBLE** |
| Q5 steam/bundled-offer replay | **UNKNOWN** |
| Q6 readInventory resync shape | **UNKNOWN** |

**Q1.** `IsRewardMissedAfterTokens_024F9854.c` is a pure read-only predicate
(`:19` `uVar1 = FUN_036B58F8(&uStack0000000000000018,*puVar4);`, `:39`
`return lVar2;`) with no state writes; `OnResetCalendarClicked_024FA918.c:5` is
an empty stub (`return;`); grep across all ghidra-out* finds no caller of
024F9854, so the claim/marking mutation path is not in evidence.

**Q2.** `onOfferwallAdCredited_0245EE6C.c` has a persistent latch at +0x29
(`:51` `if (*(char *)(lVar5 + 0x29) != '\0') {` early-returns true, no credit)
and an in-flight flag at +0x2a that is check-and-set around the credit call
(`:112` `*(undefined1 *)(*(long *)(lVar4 + 0xb8) + 0x2a) = 1;`, `:146`
`... = 0;`). The +0x2a flag only guards reentrancy within one synchronous call;
it is cleared before return, so a second invocation re-passes the check. The +0x29
latch's setter is not visible in any decompiled body (0x29 appears only at line
51; FUN_0245F65C is referenced only here) → cross-invocation dedup UNKNOWN.

**Q3.** `TokenVendorProcessPurchaseItemReply_02636E8C.c:41` `if (1.0 < dVar2) {`
is display formatting only ('x{qty}' suffix); `ProcessTokenVendorReply_02635E2C.c:24`
`FUN_04a578b0(uVar1,uVar2,0);` just dispatches the raw payload;
`BuyTokenVendorItem_025419A0.c:7` is a virtual dispatch. The real purchase/stock
mutation lives behind FUN_04a578b0 and the vtable, not in evidence → board #17
stays open at body level.

**Q4.** `OnPlayerConfirmedPedingSlotPurchaseWithPlatinum_02660194.c:20` sets the
confirm flag `*(undefined1 *)(unaff_x19 + 0x4ad) = 1;` on entry but never tests
it within the function, then serializes 13 fields and unconditionally appends
the offer object (`:288` `*plVar5 = lVar3;`). `SendBuySlotOfferMessage_02660980.c:248`
`*(long *)(lVar3 + (long)(int)uVar1 * 8 + 0x20) = unaff_x19;` appends to the
same pending list (+0x20). Grep shows 0x4ad is **write-only** across all outputs.
A second confirm re-serializes and re-appends with no client-side guard.
(Also noted, not board-worthy: OnSpecialOffersClosed sets a write-only flag
+0x578 before building its close packet unconditionally — a double-close sends
two packets.)

**Q5.** `SendSteamPurchaseRequest_026C5830.c:16`
`uVar2 = FUN_026ADF60(param_1,unaff_w21,3);` builds one field and appends with
no nonce/transaction-id/dedup; the named dedup helpers are delegate trampolines
with misleading Unity names (`WasPurchaseAlreadyProcessed_049FAA34.c:11`
`*(code **)(unaff_x19 + 0x428) = pcVar1;`, `ProcessPurchaseIfNew_049FB558.c:7`
`*(undefined8 *)(unaff_x20 + 0x510) = param_2;`) — no comparison logic visible.

**Q6.** `readInventory_026C69D0.c` is a request builder with exactly three
serialized field writers — slots 0x1a (`:17`), 0x1b (`:34`), 0x1c (`:51`) — then
appends to the send list; no sequence number, dedup, or guard against duplicate
resync requests; fire-and-forget.

**New #24:** pending slot-purchase list double-append (confirm + buy-slot both
append to unaff_x20+0x20 without dedup). The Tarot play-card reply RVA collision
(RequestExtraMovesPurchase_024FD738.c and ProcessTarotPlayCardReply_024FD738.c —
two names, same RVA, both empty stubs `return;`) is an evidence gap → §S4/§S5.

## S3 — Updated candidate board (merge new, renumber; 1–17 context kept)

Status updates to the existing 17 (numbers unchanged), then new candidates 18–24.

| # | Candidate | Status after phase 8 |
|---|---|---|
| 1 | Trade window race | **strengthened** — all five button handlers null-guard only; GUITrade lock fields 0x140–0x143 dead (grep '#0x143]' = 0 over 47 asm); send helper enter/exit is per-call (sp+0x24 re-zeroed); coalescing batches different messages, never drops identical repeats. Q1/Q3/Q4 DUPE-POSSIBLE, Q2 (tradesLocked writer) UNKNOWN |
| 2 | Bank transfer race | unchanged — phase-8 clan-bank confirm handler (0x02516D08) not decompiled; sendBankMessage client-quantity fact stands |
| 3 | Mail attachments | **strengthened** — MailCrossActionRace merged: Take/Return/Delete/TakeAll fire raw mailID commands against one m_mailID; CPlayerMail has no consumption flag (only m_itemsAttached/m_read); take-all is an 8-byte stub |
| 4 | Ground pickup race | **strengthened** — four append-gap mechanisms merged: ItemRespawn re-add, duplicate ItemSpawns double-add, Despawn type-gated null (stale reference stays pickable), processPlayerSpawnPointDiscovered unguarded append. Client applies both packets; server spawn-id dedup is the decider |
| 5 | Use-item race | unchanged |
| 6 | AH buyout/cancel | **strengthened** — all four senders fire-and-forget; only branches are the 0x03671184 predicate and pending-count check; zero param reads (#0x34/#0x3c/#0x40) at send time; existing validation is UI-only and bypassable |
| 7 | Reconnect resync | **refined** — no replay queue exists (GUARDED by construction); double-processing structurally guarded by single-owner iterator fields but MoveNext is a stub; residual risk merged: WFAP buffer/processor survives backgrounding without cancellation. Phase-6 double-start⇒double-burst mechanism stands; Q3 UNKNOWN |
| 8 | Delete-number-of-item | unchanged |
| 9 | Voucher code replay 0x4276 | unchanged |
| 10 | Daily-reward double-claim | unchanged |
| 11 | Mystery chest open race | unchanged (sender resolved phase 7: CUI_ItemShop.BuyItem stockID spam) |
| 12 | Platinum/tweak/offerwall/achievement reply double-apply | notes — offerwall in-flight flag +0x2a is per-call only (cleared before return); persistent latch +0x29 setter not in evidence; append-shape verdicts stand |
| 13 | IAP receipt replay (19001) | **strengthened** — persistent TransactionLog dedup leg is dead code (useTransactionLog has no setter call site; grep = 2 hits: field + property); all local dedup is in-memory per-session; replayed 19001 indistinguishable at the wire |
| 14 | ConsumeAllProducts on init | **confirmed** — ungated second consume path parallel to the 19002-gated ConsumePurchase; every init re-consumes the whole catalog; consumed-then-credited purchase can double-grant |
| 15 | Session-derived HMAC key | unchanged |
| 16 | DailyReward 13039 reply double-apply | unchanged |
| 17 | TokenVendor 23006 quantity | notes — phase-8 read only the display formatter and dispatch stubs; real mutation behind FUN_04a578b0/vtable still not in evidence |
| **18** | **EquipFromMailDoubleClick** | **new** — equipSelectedItem (0x2482C60, 4-byte thunk → FUN_049e868c(serverID,0)) has no equipped-guard; two rapid presses emit the same serverID equip twice; duplication depends on server/inventory idempotency |
| **19** | **AH listing-count overflow** | **new** — SendCreateListingMessage never reads this+0x3C (MaxNumOfListings=30); only bound is array capacity (0x2633948 cmp w10,w11 / b.cs); N CREATE_LISTING packets in one frame all queue; compounds with unvalidated itemQuantity |
| **20** | **AH double-bid at identical amount** | **new** — SendPlaceBidMessage never reads this+0x40 (MinimumBidIncrease=1.05); two PLACE_BID packets with the same bidAmount leave the client with no arbitration |
| **21** | **Zendesk reconnect double-schedule** | **new** — OnDisconnected (0x047E95E8) fires the +0x438 virtual and tails into FUN_047E9990 unconditionally; two disconnect events run two reconnect chains. Support-chat only — not an item dupe |
| **22** | **IAP 19003 second receipt channel** | **new** — RequestProcessIapPurchase (0x241B4B8) carries the same field layout + transactionID at +0x40 as 19001, has no direct BL caller, is referenced only via pointer table 0x87CE20; server must dedup txId across BOTH 19001 and 19003 |
| **23** | **Clan-bank slot purchase double-send** | **new** — sendClanBankBuySlotMessage (0x026CBE48) has no 'already-bought-this-offer' guard; spam sends two slot-buy packets for one offerId before the reply resyncs |
| **24** | **Special-offer slot purchase pending-list double-append** | **new** — confirm (+0x4ad write-only, never tested) and buy-slot both append to the same pending list (+0x20) without dedup; two slot-purchase messages can be sent for one purchase |

Merges (not new numbers): trade dead-lock-fields / per-call helper /
coalescing-no-dedup → #1; MailCrossActionRace → #3; the four pickup append gaps
→ #4; WFAP-survives-backgrounding → #7; ConsumeAllProducts → #14;
useTransactionLog-dead → #13.

## S4 — Corrected / mislabeled functions

Batch-22 filenames are shifted against `rva_map.json` on six surfaces. Corrected
mapping (file name → true function):

**Trade (13):** cancelTrade_0241F8F4.c = initiateTrade;
processOtherCancelTrade_0241FB78.c = cancelTrade;
readyTradePressed_02544F94.c = backButtonPressed;
confirmTradePressed_02545168.c = cancelTradePressed;
cancelTradePressed_02545034.c = addGoldButtonPressed;
LockTrades_02544F20.c = ClosedNumberTransfer;
GetMaximumItemsToTrade_0247EF5C.c = PlayerPressed;
AddToTradeLocalGrid_02542394.c = RefreshTradeLabels;
RemoveFromTradeLocalGrid_0254403C.c = AddToTradeLocalGrid;
AddToTradeRemoteGrid_02543F8C.c = RemoveFromTradeLocalGrid;
RemoveFromTradeRemoteGrid_02544498.c = AddToTradeRemoteGrid;
ShowImportantTradePopUp_02542C54.c = ShowConfirm;
isTradeItem_02544DC8.c = ItemsIn. True bodies re-decompiled into `ghidra-out22b\`.

**AH (3):** BuyOutAuction_0254A6C8.c = BidOnAuction (0x254A6C8);
BidOnAuction_0254A9AC.c = HideConfirmation (0x254A9AC);
ShowAHListingPopup_02511938.c = GUIAuctionHouseListings.SetMinMax (0x2511938).
All three bodies are camera/spring math, not AH network calls. The real
BuyOutAuction (0x254A778) and ShowAHListingPopup (0x2514514) were never
decompiled in any out dir. ConfirmBid (0x254A824, 3 instrs) and ConfirmBuyout
(0x254A9A4, 2 instrs) contain no BL — fall-through stubs into
Show/HideConfirmation; the send wiring lives in InitializeButtons (0x254A2F0).

**Reconnect (7):** Reconnect_047E9EE0 = ZendeskFayeClient.Disconnect;
ReconnectPlayerAfterBackground_023C3E18 = CController.WaitThenRemoveReconnectingScreen;
AttemptReconnection_04A092A0 = GooglePlayStoreService.ResumeConnection;
DelayReconnect_047EA784 = ZendeskFayeClient.DelayReconnect (name correct);
ShouldSkipReconnection_047E95E8 = ZendeskFayeClient.OnDisconnected;
OnReconnectAttemptsExhausted_047C0828 = SocketClient.IsSocketConnectionError
(body merges the adjacent OnReconnectAttemptsExhausted at 0x047C08EC, which calls
ExponentialBackoffFullJitter); RefreshConversationsAfterReconnect_04800FE8 =
MultiConversation.TryRefreshScreen. True game-side entries decompiled fresh into
`ghidra-out24\`.

**IAP (12 of 14):** 0x49faa34 = __c__DisplayClass27_0.HandlePurchaseRetrieved
(filed as WasPurchaseAlreadyProcessed; real 0x49FAAC8); 0x49fb558 =
__c__DisplayClass27_0.ProcessPurchaseOnStart (filed as ProcessPurchaseIfNew;
real 0x49FA6D8); 0x4a32250 = GoogleBilling __c__DisplayClass31_0.LaunchBillingFlow
(filed as ConsumeAsync; real 0x4A32EFC); 0x4a32efc = ConsumeAsync (filed as
AcknowledgePurchase; real 0x4A334A8); 0x4a0e308 = OnPurchaseOk (filed as
HandlePurchasedProduct; real 0x4A0E95C); 0x4a0cf38 = onPurchasesUpdated JNI
bridge (filed as OnPurchasesUpdated; real 0x4A0D198); 0x4a20b70 =
__c__DisplayClass64_0.ProcessMessage (filed as OnPurchaseSucceeded);
0x26b3924 = _WaitForBalanceAndProcess_d__219.PrepareConnection (filed as
SendIapFlowReport; real 0x26CD0B8); 0x27234bc/0x272344c = EditorFacebook
OnPurchaseComplete/OnGetPurchasesComplete (filed as the IAP callbacks);
0x2656474 = Crafting __c__DisplayClass67_0.setUpShopItemObject (filed as
StartPlatinumPurchase). Only CompletePurchasePressed_02537DF0.c is correctly
named. Corrected bodies: `ghidra-out23\` (21 functions).

**Bounty/clan/craft:** OnPlayerConfirmedPendingClanBankTransfer_02516928.c =
AttemptTransfer (0x02516928); AddToBankGrid_02516440.c is at HasItem's RVA;
SetSoloBankItemLimit_023BBBEC.c = Boehm-GC init (getenv GC_*), not a bank
function; RequestCraft_02634774.c body matches RequestCraft though its RVA is
RequestKnownRecipes' entry; sendCraftInterrupt_026344A8.c is byte-identical to
`ghidra-out17\ProcessCraftMessage_026344A8.c` — the extracted file at 026344A8 is
ProcessCraftMessage (real sendCraftInterrupt = 0x02634594, not extracted).

**Misc:** RequestExtraMovesPurchase_024FD738.c and
ProcessTarotPlayCardReply_024FD738.c — two different names map to the same RVA
024FD738 and both decompile to an empty stub (`return;`); the tarot play-card
reply handler body is missing from evidence.

Phase-7 relabels stand: FUN_0243C3CC = libunwind _Unwind_Resume (not network
dispatch); FUN_026F219C = RectTransform sizeDelta writer (not a socket send).

## S5 — What remains open

1. **Decryptor C# cross-check (task #9).** The Cpp2IL/Il2CppDumper dump gives
   fields and signatures only, not bodies. The dead-field conclusions (GUITrade
   0x140–0x143, useTransactionLog), the coalescing-never-dedups claim, and the
   append-shape verdicts should be confirmed against real C# when the decryptor's
   **C# extraction (dump.cs + DummyDll)** and **Method bodies
   (Code\<Ns>\<Class>.cs)** runs land in `Desktop\Decrypted Metadata\base\`
   (HANDOFF §Next action; bodies ~30–60 min on the 86.7 MB .so). Priority
   classes: CH_TradeNetworkHandler, CPlayerMail/UI_MailOpen,
   AuctionHouseNetworkHandler + AuctionHouseListingDetails,
   _WaitForBalanceAndProcess_d__219, InAppPurchaseManager/PurchasingManager,
   CGame pickup path, GUIBank clan-transfer confirm.
2. **Device frida.** `frida -U -f com.onethumbmobile.celticheroes -l
   frida/ch_trace.js` (session key + sender/reply traces), then dupe_test_script.md
   tests 1–10. All server-side questions are device-decidable: spawn-id dedup
   (pickup), txId dedup across 19001/19003 (IAP), mail consumption flag, AH
   param re-checks at send, trade double-confirm application.
3. **Un-decompiled guard sites** (where a client guard could still hide):
   BuyOutAuction 0x254A778, ShowAHListingPopup 0x2514514,
   AuctionHouseListingDetails.InitializeButtons 0x254A2F0,
   AuctionHousePlayerListing.Cancel 0x254B9E4; true
   OnPlayerConfirmedPendingClanBankTransfer 0x02516D08; sendCraftInterrupt
   0x02634594; WFAP MoveNext 0x023D72B8 (stub — drain-twice UNKNOWN);
   tradesLocked writer (outside dumped trade range); offerwall +0x29 latch
   setter; FUN_0245F65C (offerwall credit); FUN_04a578b0 (token-vendor reply
   dispatch); BuyTokenVendorItem vtable target; the tarot play-card handler.
4. **Region reliability:** CH_TradeNetworkHandler 0x241xxxx is merged/thunked
   (ProcessTradeMessage's real dispatch lives in merged fn 0x241E6B0;
   tradeComplete 0x241F47C tail-calls dtor thunk 0x4DF7D30; processOtherCancelTrade
   0x241EC74 is __cxa_guard_acquire) — handler bodies there were read from asm,
   not decompilation. Ghidra headless needs `Xproj.lock` removed before each run.

## S6 — Artifacts

Phase-8 bodies and dumps (all under `C:\Users\PC\Desktop\X\`):

- `ghidra-out22\` — 101 batch-22 bodies (filenames unreliable per §S4)
- `ghidra-out22b\` — 29 true trade bodies + `asm\` 47 raw disassembly dumps
- `ghidra-out23\` — 21 true IAP bodies
- `ghidra-out24\` — 10 true game-side reconnect bodies
- `ghidra-ah8\` — 20 AH asm dumps (2130 instructions)
- `ghidra-mailsends\` (4), `ghidra-mailregion\` (11), `ghidra-mailregion2\` (13),
  `ghidra-maildis\` (6), `ghidra-mailrace\` (11), `ghidra-mailrace2\` (1)
- `ah_log*.txt`

Scripts: `tools\decomp_b22.py` (batch 22), `decomp_trade22b.py`,
`dump_asm_trade.py`, `decomp_ah.py` … `decomp_ah8.py`,
`decomp_mail_sends2.py` (working ProgramDB transaction pattern:
startTransaction(String)/endTransaction(int,bool)), `decomp_mail_region.py`,
`xref_mail.py`, `decomp4_reconnect.py`, `tools\decomp_b23_iap.py`,
`tools\dis_b23.py` / `dis_b23b.py` / `dis_b23c.py` / `dis_b23d.py` /
`dis_b23e.py` / `dis_b23f.py`.

Prior-phase artifacts referenced: `dump2\cs\il2cpp.cs`, `rva_map.json`,
`assets\raw\textfiles\auction_house_params.txt`, `java\TASK4_JAVA_REPORT.md`,
`ghidra-out3/8b/11/12/13/14/17/18/21`, `frida\ch_trace.js`,
`reports\dupe_test_script.md`.
