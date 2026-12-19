# Dupe Glitch Analysis — Phase 10 (2026-12-19): enum coverage sweep, append/quantity boards, batch 26

Phase 10 closes the **NetworkCommandType enum coverage gap** (8 of 218 commands
had no decompiled body), runs two broad sweeps (**append-no-dedup**, 40 hits;
**client-quantity senders**, 33 hits), and recovers **batch 26** (13 bodies: the
8 uncovered-command handlers plus the five open virtual targets Phase-8 §S5 left
open — BuyTokenVendorItem vtable target, tarot play-card + reply, the offerwall
+0x29 latch setter, and the tradesLocked writer). The two batch-26 guard-site
bodies **close two long-open unknowns**: the offerwall +0x29 latch setter now
exists in evidence, and the tradesLocked writer is found and turns out to store a
*static* one-shot flag, leaving GUITrade+0x143 dead (matching Phase-8 Q2). The
client-quantity sweep retires most of its own hits as Ghidra merge artifacts and
isolates exactly three genuine client-typed quantities. The board gains one new
confirmed candidate (#25 SelectCharacter double-send); #1, #8, #12, #13 are
strengthened.

## S1 — Method (sweeps + batch 26, 13 bodies)

- **Batch 26 (`tools/decomp_b26.py` → `ghidra-out26\`):** 13 exact-range targets
  — (a) the 8 uncovered NetworkCommandType handlers and (b) the 5 open virtual
  targets from Phase-8 §S5. Recipe copied from `decomp_b25.py`: exact-range
  `createFunction`, `hi=None` extent scan (cap 0x3000), decompile, symbolize via
  `rva_map.json`. The script docstring records the labeling rule for the four
  commands that have **no method named after them** in `il2cpp.cs` (grep confirms
  only the enum entries), so the closest family/sibling handler is decompiled and
  labelled:
  - `11007 RequestKeyDataToGlobal -> ChangeToGlobalWorld` (ToGlobal request)
  - `12004 SelectCharacterReply -> processCharacterListReply` (char reply)
  - `16002 SkillBarUpdate -> ProcessHudUpdate` (hud/skill-bar)
  - `22006 PerformanceLog -> ServerDebugMessage` (debug/log msg)

  **Caveat carried through S2:** the four bodies above are *sibling-family*
  handlers, not the true per-command dispatch; their verdicts describe the
  recovered body, not a guaranteed 1:1 command→handler binding. `10007/12003` use
  the sweep's `suggested_entry_rva`; `13034 (ZoneLagList)` and `19001 (IapReceipt)`
  resolve to named handlers in `il2cpp.cs` (processLagList, RequestVerifyIapPurchase).
- **Batch-26 open virtual targets recovered:** BuyTokenVendorItem vtable target
  (real body behind the 0x25419A0 dispatch, 0x2541A40), tarot play-card handler
  `OnPlayerFlippedCard` (0x24FD564) + its reply handler (0x24FD748 — the real
  reply body, closing the Phase-8 §S4 RVA-collision gap at 0x24FD738), the
  offerwall +0x29 latch setter (0x1F3AF34, "only clean check-and-set #0x29 writer
  found by full-.text displacement scan; onOfferwallAdCredited reads [obj+0x29]"),
  and the tradesLocked writer (0x1FFCCF4, "the sole #0x143 strb in .text … it
  stores a static one-shot flag at 0x53CA143, GUITrade+0x143 has no per-object
  writer -> field is dead, matching Phase-8 Q2").
- **Sweeps (three surfaces):**
  - `phase10_enum_sweep.json` — **210 of 218 commands covered, 8 uncovered**
    (10007, 11007, 12003, 12004, 13034, 16002, 19001, 22006).
  - `phase10_append_sweep.json` — **40 append-no-dedup hits** over
    ghidra-out4/11/12/13/14/22/25 + new ghidra-out26 bodies; the append analyze
    agent deep-read **25** of them.
  - `phase10_qty_sweep.json` — **33 client-quantity sender hits**; the
    client-quantity analyze agent deep-read the **25** msgBuilder-cited ones
    (FUN_026e3c5c / FUN_02704c64 / FUN_02700b24) across ghidra-out7/8/12/13/14/17/21/22.
- **Analyze agents (two completed):** `phase10_analyze_phase-10_append-no-d.json`
  (append-no-dedup, 25 findings) and `phase10_analyze_Phase_10_—_client-.json`
  (client-quantity, 25 findings). The enum surface verdicts (8 commands) are
  supplied inline. Verdict vocabulary: `DUPE-POSSIBLE` (client emits the duplicate
  with no guard), `GUARDED` / `benign` (a client-side guard or no crediting),
  `OVER-GRANT` (unbounded client value reaches an economy), `TRUSTED-AT-SEND`
  (real client-typed quantity forwarded verbatim), `MERGE-ARTIFACT` (the cited
  body is an over-large Ghidra merge, not the named function).
- **Evidence rule:** every verdict quotes a guarding or unguarded line from a
  decompiled body or asm dump at a named `file:line`. Cross-checked against the
  decrypted il2cpp metadata dump (`dump2/cs/il2cpp.cs`, exact per-method RVA
  ranges + signatures). Nothing is inferred without a citation.

## S2 — Uncovered-command verdicts (the 8)

### 10007 ClientBackgrounded — **benign** (send-side, no crediting)

Pure send-side notification, no crediting and no client-chosen values. The IL2CPP
method `NotifyServerOfClientBackgrounding()` takes NO arguments
(`NetworkManager.cs:478` `internal void NotifyServerOfClientBackgrounding(); // 0x26CDF80-0x26CE018`)
and its true range is only 38 instructions: two FUN_026E3C5C message-writer
constructions (both type code 0x5d, `dis_ClientBackgrounded_10007_true.asm:9`
`026CDFA0: bl 0x026e3c5c`) plus writer init via FUN_03ADFC04. The batch-26 body
extends past the true range through merged fall-through code (float 5.0 list push
`ClientBackgrounded_10007_026CDF80.c:64`, count++ at `:84`), but there is no
inventory/currency append, no reply processing (enum has no ClientBackgroundedReply;
the paired ClientResumed=10008 is also a send), no dedup/seen-id needed. Verdict:
benign.

### 12003 SelectCharacter — **OVER-GRANT** (correction + unbounded send) + new candidate

CORRECTION: the batch-26 body `SelectCharacter_12003_02671C68.c` is
**MISATTRIBUTED** — 0x2671C68 has zero references and is a fall-through tail of
SetUpCharacters (`dis_SetUpCharacters_02671548.asm` runs 0x2671C64
`add x8,x8,x10,LSL #0x3` straight into 0x2671C68 `add w9,w10,#0x1`; the fragment
has no prologue and uses caller-set x19/x20/x28/w10, e.g.
`SelectCharacter_12003_02671C68.c:18` `*(int *)(param_2 + 0x18) = in_w10 + 1;`).
The TRUE entry is 0x2671DEC (fresh prologue `sub sp,sp,#0x80`; 4 refs incl. direct
bl at 0x265E28C passing w1=characterNumber, w2=2 —
`dis_caller_0265E28C.asm:19` `0265E288: mov w2,#0x2`, `:20`
`0265E28C: bl 0x02671dec`).

Real body `SelectCharacter_12003_real_02671DEC.c`: one-shot static init
(DAT_053c645e), then `:38` `FUN_02704C64(lVar6,param_2,1,param_3,0,0,0);` stores
the client-chosen characterNumber (param_2/w1) and flag (param_3/w2) raw into the
message (`msgBuilder3_02704C64.c:26` `*(undefined4 *)(param_1 + 0x14) = param_2;`);
pushes float 2.0 (0x40000000, `:51`) and 4.0 (0x40800000, `:75`); writes field
codes 0x48/0x34/0x32/0x49/0x4c (`:82-98`); helper `:62`
`uVar8 = FUN_026723F4(param_1,param_2,param_3);` passes param_2/param_3 straight to
FUN_0266D5F0 (`SC_helper_026723F4.c:27`), a thin writer that raw-writes them with
type 0x80 and NO array index or bound (`CharDataWriter_0266D5F0.c:23`
`FUN_026E3C5C(uVar2,param_2,param_3,param_4,0x80,param_8,param_7,param_5,param_6 & 1,0);`);
then enqueues all parts into [msg+0x28]. No bounds/validity/in-flight check
anywhere in body→helper→writer chain: the SEND trusts client values without a
bound → **OVER-GRANT**. Severity low: the unbounded values are a character-slot
index + flag (caller constant w2=2), not a quantity, and nothing is credited
client-side; the real boundary is the server's ownership check on characterNumber.

**New candidate (→ #25):** no busy/seen-id/in-flight guard before writing
characterNumber and enqueueing, so a double-tap of the Play/character button fires
two SelectCharacter (12003) packets back-to-back; if the server applies both
selections without dedup, two StartGame/zone-in flows can run for the same
character (session-level dupe, not direct inventory credit).

### 12004 SelectCharacterReply — **benign/GUARDED** (sibling: processCharacterListReply)

Reply handler builds two messages via msgBuilder (subcode 5, size 0x22 —
`SelectCharacterReply_12004_026B7C68.c:28`
`FUN_026E3C5C(param_1,unaff_w21,unaff_w20,5,0x22);`) from allocThunk/signCtx-read
values, then pushes received pointers into bounded status-panel lists. Each of the
six repeated push blocks increments a UI counter at +0x1c (`:39`
`*(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;`), then capacity-checks
index +0x18 against *(list+0x18) before writing the slot (`:42`
`if (uVar1 < *(uint *)(lVar6 + 0x18)) {`, `:44`
`puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);`) and calling
thunk_DrawStatusPanel; overflow diverts to FUN_03AA5C54. No inventory append, no
currency credit, no client-trusted quantity. The only unguarded increment is the
cosmetic +0x1c counter, which cannot exceed the capacity-bounded array.

### 13034 ZoneLagList — **benign/GUARDED** (named handler: processLagList)

UI list-update handler: sets panel state via `:28`
`FUN_0270385C(lVar5,3,1,0);`, pushes two pointers into a bounded list (`:34`
`if (uVar1 < *(uint *)(lVar11 + 0x18)) {`), builds three sub-messages via msgBuilder
(subcodes 1/0x7e, 3/0x72, 4/0x72 — `:67`, `:71`, `:75`) from three packet-read
values uVar8/uVar9/uVar10, and pushes those into a second bounded list
(`:84` `if (uVar1 < *(uint *)(lVar6 + 0x18)) {`). Every insertion is
capacity-checked with overflow diverted to FUN_03AA5C54. No inventory append, no
currency credit, no client-trusted amount; duplicate zone-lag entries would only be
visual list rows.

### 16002 SkillBarUpdate — **GUARDED** (sibling: ProcessHudUpdate)

Pure client-side UI list builder, not an economy handler. Every append is
capacity-bounded: index uVar18 is compared against the list capacity *(param_1+0x18)
before incrementing (`SkillBarUpdate_16002_026C2480.c:40`
`if (uVar18 < *(uint *)(param_1 + 0x18)) {`, `:41`
`*(uint *)(param_2 + 0x18) = uVar18 + 1;`, repeated at 55-56, 76-79, 137-138,
157-158, 193-194); overflow falls to error helper FUN_03AA5C54. Payload writes are
fixed float constants for UI rows (`:95`
`*(undefined4 *)(lVar15 + (long)(int)uVar17 * 4 + 0x20) = 0x3f800000;`) and
message-builder calls FUN_026E3C5C with hardcoded command bytes (`:127`
`FUN_026E3C5C(uVar8,unaff_w21,unaff_w27,1,0x5c,lVar5,uVar7,0);`). No inventory
slot, currency counter, or client-supplied quantity is ever incremented. Verdict:
benign/GUARDED.

### 19001 IapReceipt — **GUARDED** at handler level (named handler: RequestVerifyIapPurchase)

The 19001 body is byte-identical to the previously decompiled RequestVerifyIapPurchase
at the same address 0x0241B25C and shares its exact tail with processOpenItemShop.
It is a SEND-side verify-request builder: FUN_023D3A80 materializes the stored
receipt string (`IapReceipt_19001_0241B25C.c:11`), then FUN_0241AA9C stores two
field groups into x20+0x7c and x20+0x80 (`:14`, `:16`) using product flags
x21+0x58/0x59/0x5c and x21+0x5a/0x5b/0x5d, then frees the temp string. It credits
no inventory or currency and forwards no unbounded economy quantity. Dedup is not
in this handler but is expected server-side and is guarded client-side in the
purchase flow by WasPurchaseAlreadyProcessed. Verdict: benign/GUARDED at the
handler level, with the resend caveat carried as a new candidate (→ strengthens
#13 wire leg).

### 22006 PerformanceLog — **benign/GUARDED** (sibling: ServerDebugMessage)

Body is a hash-table upsert, not a crediting handler. It walks a bucket chain
testing the complemented-hash empty/match marker (`:31`
`if ((*puVar2 ^ unaff_x21) == 0xffffffffffffffff) {`); on a hit it overwrites the
node value in place (`:33` `puVar2[2] = ~unaff_x20;`) and returns 1 — a dedup/upsert.
On a miss it allocates a 0x18-byte node (`:41`
`puVar2 = (ulong *)FUN_023BC47C(0x18,1);`), re-walks, then inserts (`:80`
`*puVar2 = ~unaff_x21;`) and increments the count (`:83`
`unaff_x19[2] = lVar5 + 1;`). The hash-match path is itself a seen-id style guard.
No inventory append, no currency credit.

### 11007 RequestKeyDataToGlobal — **benign/GUARDED** (sibling: ChangeToGlobalWorld)

Body builds and signs an outbound message; it never appends inventory or credits
currency. FUN_026E3C5C initializes a message/signature context (`:26` `FUN_026E3C5C();`),
thunk_FUN_02388EE4 allocates the buffer, and FUN_03ADFC04 signs it (`:28`
`FUN_03ADFC04(lVar2,*unaff_x26);`). It then pushes four hardcoded float constants
into a vector with capacity checks: 0x3fc00000 (1.5f, `:40`), 0x40400000 (3.0f),
0xbf800000 (-1.0f, `:73`), 0x3f000000 (0.5f). A second msgBuilder call (`:98`
`FUN_026E3C5C(uVar3,unaff_w21,unaff_w20,3,0x7c,lVar2,*(undefined8 *)puVar1,0);`)
packages the vector. The no-return tail FUN_0234B518 is the arithmetic-overflow
throw. No client-supplied value is trusted for a grant; all pushed numbers are
constants.

## S3 — Append-no-dedup verdicts (from the completed analyze agent)

The append agent deep-read 25 of the 40 hits. Headline: **every append is
capacity-guarded but id-unchallenged** — the only comparisons are List<T> capacity
(`uVar1 < *(uint *)(lVarN + 0x18)`) and null checks; no body contains a
contains/any/firstOrDefault/HasRecorded/seen-set or Find/Has membership call on the
id. 21 of 25 are `DUPE-POSSIBLE` (replayed/duplicated reply appends a second entry
for the same id); 4 are `GUARDED`.

**DUPE-POSSIBLE (21):** processClanBankBuySlotMessageReply
(`processClanBankBuySlotMessageReply_026BF678.c:32`
`*(int *)(unaff_x23 + 0x1c) = *(int *)(unaff_x23 + 0x1c) + 1;`, slot flag `:37`,
pointer slot `:117`), processEquipItemReply (`:43/:49/:70`), processItemDespawn
(`:6292/:6297/:6330`), processItemRespawn (`:6225/:6243/:6248`),
processPickupItemReply (`:6264/:6270/:6271` — feeds board #4), processPlayerRespawn
(`:43/:49/:124`), processReplaceItem (`:5917/:5922`), readInventoryWithMoney
(`:4433/:4439`), ProcessInventoryMove_c (`:18/:23/:34`), Respawn (`:83/:280/:285`),
SetUpForMail (`:31/:36/:37`), addItemSpawn (`:17/:18/:25`), processBankMessageReply
(`:15/:20/:21`), processClanBankLogMessageReply (`:25/:30/:31`),
processDeleteItemReply (`:34/:39/:40`), processPlayerSpawnPointDiscovered
(`:17/:18/:24`), readInventory (`:2040/:2045/:2046`), processItemSpawns
(`:15/:16/:17`), processQuestCompleteReply (`:24/:25/:41` — reward entry dup),
RequestIfDespawn (`:28/:33/:34`), processInventoryUpdate (`:2928/:2929/:3135`),
ProcessCurrencyInfoUpdate (`:18/:19/:29` — currency record dup).

**GUARDED (4):** ProcessInventoryMove_b (phase counter at +0x190, itself tested
before each increment path and reset to -2; no slot/list write), toggleTradeReady
(+0x3c counter increments only in the else branch when the stored ready pointer
differs; re-marking the same item falls into the equality branch), AddToBankGrid
(the flagged slot-ptr is a READ of an existing grid slot, `lVar4 = *plVar7;`, no
count-inc or slot write), and (per the agent) the read-only iteration cases.

**New surfaces worth noting (not separately numbered):** processQuestCompleteReply
(quest reward entry dup) and ProcessCurrencyInfoUpdate (currency record dup) are
economy-relevant reply-appends whose dupe is server-decidable, in the same category
as the existing reply-append candidates.

## S4 — Client-quantity sender verdicts (from the completed analyze agent)

The client-quantity agent deep-read the 25 msgBuilder-cited hits. Headline: **only
3 of the 25 carry a genuine client-typed quantity; 12 are over-large Ghidra merges
whose cited int is not a parameter of the real function; the rest pass
ids/slots/bools/strings.** No body anywhere contains a cmp/branch that bounds the
packed int — the only comparisons are List<T> capacity and null checks.

**Genuine client-typed quantities (3):**
- **sendBankMessage** — TRUSTED-AT-SEND. The one cited sender whose real signature
  actually contains an `int quantity`
  (`il2cpp.cs:205281` `internal void sendBankMessage(bool bankTransfer, bool
  transferToBank, int inventory_id, int template_id, int quantity, bool isClanBank);
  // 0x026CB720-0x026CB800`). Packs unaff_w21/unaff_w20 into four msgBuilder calls
  (`sendBankMessage_026CB720.c:41`, `:53`) with no preceding cmp against any
  bank-slot or quantity field.
- **requestLearnAbility** — TRUSTED-AT-SEND. Second genuine quantity sender;
  param_3 is a client-typed `coins` value
  (`il2cpp.cs:205264` `internal void requestLearnAbility(int ability_id, int coins);
  // 0x026CB0CC-0x026CB138`) forwarded verbatim to msgBuilder3
  (`requestLearnAbility_026CB0CC.c:42` `FUN_02704c64(lVar7,param_2,3,param_3,0,0,0);`)
  and msgBuilder (`:131`). If the server debits the client-supplied coins rather
  than the ability's table price, an under-reported coins value is an over-grant.
- **sendDeleteNumberOfItem(CItem item, int count)** — genuine client-typed count
  with no inventory bound (`il2cpp.cs:205275`
  `internal void sendDeleteNumberOfItem(CItem item, int count); // 0x026CB5B0-0x026CB650`).
  Currently invisible as its own function because Ghidra merges
  0x026CB5B0-0x026CB650 into FUN_026cb0c4; inside the merged body param_3 is
  forwarded to msgBuilder3 and msgBuilder opcodes 0x23/0x5b with no cmp against the
  CItem's stack count. **Strengthens board #8.**

**TRUSTED-ID (offerId unbounded, not a quantity):** sendClanBankBuySlotMessage
(`il2cpp.cs:205286` `(int offerId, bool buyWithPlatinum)`), SendBundledOfferPurchaseMessage
(`:205280` `(int offerId)`), and the verified real function FUN_026cba90
(`ghidra-out25/FUN_026cba90_sendClanBankBuySlot_real_026CBA90.c:39`
`FUN_02704c64(lVar2,param_2,3,param_3,0,0,0);`, sole conditional is lazy type-init
`:21` `if ((DAT_053c6573 & 1) == 0) {`). Dupe shape: repeat slot-buy for one
offerId (feeds #23).

**NOT-A-QUANTITY (ids/slots/bools/strings):** sendItemSwap (five id/type params),
SendEquipItem / SendUnequipItem (CItem + int slot), SendFavouriteItem (CItem +
bool), requestUseItem (itemno/mobServerID/targetType), BeginPurchase /
ConsumePurchase (product-id string).

**MERGE-ARTIFACT / MISLABELED (retired from the quantity board):**
sendClanBankLogMessage (empty param list, 0x34-byte range vs 173-line body),
NotifyServerOfClientBackgrounding + NotfiyServerOfClientResume (no parameters,
0x98-byte range vs 285/273-line bodies — the ghidra-out26 duplicate confirms the
over-large extent), ConfirmPurchase (9 instructions, no parameters),
OnSpecialOffersClosed (5 instructions, no parameters), ProcessAttemptPremiumPurchase
(6 instructions, parses a buffer), ProcessPlatinumBundleInfo (single
NetIncomingMessage), processCommand (single NetIncomingMessage over a 0x2860-byte
merged dispatch region), createMessage (really at 0x026C5B18, takes only a
NetworkCommandType), FUN_026cb5d0 (point inside sendDeleteNumberOfItem's range),
SendIapFlowReport (file is at PrepareConnection's address 0x026B3924; real
SendIapFlowReport takes a string).

**GUARDED counter-examples (prove bounds exist on some paths):**
- **tarot_playcard_reply** — a client int (param_6) is range-checked against 0x36
  (`tarot_playcard_reply_024FD748.c:38` `if (0x36 < param_6 - 0x4a1U) {`) then
  masked through a 64-bit allow-list constant (`:41`
  `if ((1L << ((ulong)(param_6 - 0x4a1U) & 0x3f) & 0x4000001044038dU) == 0) {`),
  with a list-count bound at `:31`. This proves the codebase does bound client ints
  on some paths, so "no cmp anywhere" is per-body, not global.
- **BuyTokenVendorItem_vtable_target** — tests a result flag at
  `BuyTokenVendorItem_vtable_target_02541A40.c:36` `if ((uVar3 & 1) == 0) {` and
  three per-item char fields at `:40`/`:62`/`:70` before calling the send helpers,
  and early-returns at `:37`/`:71`. So token-vendor buy is NOT uniformly unguarded;
  the quantity-trust verdict for #17 must be split per branch.

## S5 — Board delta (new candidates numbered 25+)

**New:**
- **#25 SelectCharacter double-send (no in-flight guard)** — the real SelectCharacter
  body (0x2671DEC) has no busy/seen-id/in-flight guard before writing
  characterNumber and enqueueing; a double-tap of the Play/character button fires
  two SelectCharacter (12003) packets back-to-back. Session-level dupe (two
  StartGame/zone-in flows for the same character), not direct inventory credit.
  Client-driven, confirmed no guard.

**Strengthened (existing numbers, no new number):**
- **#1 Trade window race** — the tradesLocked writer is now in evidence
  (`tradesLocked_writer_01FFCCF4.c`); it stores a *static* one-shot flag at
  0x53CA143 (`:15` `DAT_053ca143 = '\x01';`), and GUITrade+0x143 has no per-object
  writer → the field is dead, closing the Phase-8 Q2 / Phase-9 #1 residual risk
  (no hidden per-object lock guard exists).
- **#8 Delete-number-of-item** — sendDeleteNumberOfItem(CItem item, int count)
  isolated as a genuine client-typed count with no inventory bound (S4).
- **#12 Platinum/tweak/offerwall/achievement reply double-apply** — the offerwall
  +0x29 latch setter is now in evidence
  (`offerwall_0x29_latch_setter_01F3AF34.c:17` `*(undefined1 *)(param_1 + 0x29) = 1;`),
  closing the Phase-8 §S5.3 "offerwall +0x29 latch setter" open item; onOfferwallAdCredited
  reads [obj+0x29] and early-returns (no credit) when set.
- **#13 IAP receipt replay (19001)** — the wire-level resend leg is re-confirmed:
  the 19001 verify handler rebuilds the receipt field groups on every invocation and
  sets no local consumed/seen-id flag, so the client can re-send 19001 repeatedly
  with identical receipt bytes (S2 #19001).
- **#4 Ground pickup race** — processPickupItemReply append confirmed capacity-only,
  no id dedup (S3).

**Retired hits (dropped from the quantity board):** the 12 merge-artifact /
mislabelled senders listed in S4.

**Closed evidence gaps:** tarot play-card reply body recovered at 0x24FD748
(closing the Phase-8 §S4 RVA-collision gap); BuyTokenVendorItem vtable target
recovered (closing the Phase-8 §S5.3 open virtual target).

## S6 — Open items

1. **Server-side dedup remains the decider** for #25 (does the server dedup a
   double SelectCharacter by characterNumber?), #8 (does the server bound delete-count
   against the item's stack?), #13 (txId dedup across 19001/19003), and the
   append-sweep reply-appends (quest-complete, currency).
2. **Sibling-handler labeling:** the 11007/12004/16002/22006 bodies are
   sibling-family handlers, not confirmed 1:1 command→handler bindings; a true
   per-command dispatch trace would be needed to bind them definitively.
3. **requestLearnAbility coins leg** needs C# confirmation — real range is 0x6C =
   27 instructions vs a 191-line body, so param_2/param_3 are at least partly
   merged-region registers.
4. **sendDeleteNumberOfItem exact-range decompile** at 0x026CB5B0-0x026CB650
   (40 instructions) to fully separate it from the FUN_026cb0c4 merge.
5. **Device frida** for all server-decidable questions:
   `frida -U -f com.onethumbmobile.celticheroes -l frida/ch_trace.js`, then
   dupe_test_script.md tests 1–10.

## S7 — Artifacts

Phase-10 (all under `C:\Users\PC\Desktop\X\`):

- `tools\decomp_b26.py` — batch 26 (8 uncovered-command handlers + 5 open virtual targets)
- `ghidra-out26\` — 13 decompiled bodies + supporting asm/recovered bodies:
  `ClientBackgrounded_10007_026CDF80.c`, `RequestKeyDataToGlobal_11007_026B3970.c`,
  `SelectCharacter_12003_02671C68.c` (misattributed fragment),
  `SelectCharacterReply_12004_026B7C68.c`, `ZoneLagList_13034_026B9498.c`,
  `SkillBarUpdate_16002_026C2480.c`, `IapReceipt_19001_0241B25C.c`,
  `PerformanceLog_22006_023C1988.c`, `BuyTokenVendorItem_vtable_target_02541A40.c`,
  `tarot_playcard_OnPlayerFlippedCard_024FD564.c`, `tarot_playcard_reply_024FD748.c`,
  `offerwall_0x29_latch_setter_01F3AF34.c`, `tradesLocked_writer_01FFCCF4.c`;
  plus recovered `SelectCharacter_12003_real_02671DEC.c`, `SC_helper_026723F4.c`,
  `CharDataWriter_0266D5F0.c`, `OnPlayButtonPressed_0267101C.c`,
  `dis_caller_0265E28C.asm`, `dis_ClientBackgrounded_10007_true.asm`,
  `dis_SetUpCharacters_02671548.asm`
- `phase10_enum_sweep.json` (210/218 covered, 8 uncovered),
  `phase10_append_sweep.json` (40 hits), `phase10_qty_sweep.json` (33 hits)
- `phase10_analyze_phase-10_append-no-d.json` (append agent, 25 findings),
  `phase10_analyze_Phase_10_—_client-.json` (client-quantity agent, 25 findings)

Reused prior artifacts: `dump2\cs\il2cpp.cs`, `rva_map.json`, `ghidra-out25\`,
`ghidra-out22b\`, `ghidra-out22\`, `ghidra-out4/7/8/11/12/13/14/17/21\`,
`java\src\disasm_iap5.txt`, `reports\dupe_test_script.md`.

Prior reports: `reports\dupe_analysis_report.md` (phase 1),
`reports\dupe_analysis_report_phase6.md`, `reports\dupe_analysis_report_phase8.md`
(batch 22, 24-candidate board, §S4 mislabeled functions, §S5 open guard sites),
`reports\dupe_analysis_report_phase9.md` (adversarial verification, 9 survivors).

## FINAL ranked board (Phase-9 survivors + Phase-10 new confirmed)

Ranking weights as Phase 9: (a) breadth of guard-site coverage that came back
guard-free, (b) whether the verdict rests on byte-level disassembly vs
decompilation, (c) residual risk. Seven Phase-9 survivors stand; #13's client leg
remains refuted (its wire leg is strengthened by S2 #19001). One new candidate
(#25) joins.

| Rank | Candidate | Verdict | Why it ranks here |
|---|---|---|---|
| 1 | **#1 Trade window race** | CONFIRMED | Broadest coverage: 5 handler bodies + helper + TryTransaction + LockTrades + toggleTradeReady all null-guard-only; **Phase-10 closes the residual — tradesLocked writer found, stores a static flag, GUITrade+0x143 dead, so no hidden per-object lock guard.** |
| 2 | **#3 Mail attachments + #18 EquipFromMailDoubleClick** | CONFIRMED | Field-layout proof no client state exists to guard with; 4 senders fire-and-forget with zero direct xrefs; equip forwarder a generic dispatcher. |
| 3 | **#6 AH cancel/buyout + #19 overflow + #20 double-bid** | CONFIRMED | 4 guard-site bodies + 4 senders + reply path all guard-free; MaxNumOfListings/MinimumBidIncrease never read at send. |
| 4 | **#4 Ground pickup race** | CONFIRMED | Send + receive + 3 guard-site bodies all confirm no dedup; **Phase-10 re-confirms processPickupItemReply append is capacity-only, no id dedup.** Both packets append. |
| 5 | **#7 Reconnect resync + WFAP drain-twice** | CONFIRMED | Byte-level proof of no cross-instance guard; double-start ⇒ double-drain. |
| 6 | **#23 Clan-bank slot double-send + craft** | CONFIRMED | Real function verified via getFunctionContaining; caller, popup, confirm handler and craft interrupt all unconditional; **Phase-10 S4 re-confirms offerId trusted at send (FUN_026cba90, lazy-type-init only).** |
| 7 | **#14 ConsumeAllProducts on init** | CONFIRMED | BL-scan proves exactly 1 caller (OnInitialized delegate, every launch); unconditional consume, result unchecked. |
| 8 | **#25 SelectCharacter double-send** | CONFIRMED (new) | Real body 0x2671DEC has no in-flight guard; double-tap fires two 12003 packets. Session-level dupe (two zone-in flows for one character), not direct inventory credit — ranks below the economy dupes. |

**Strengthened, not separately ranked:** #8 (sendDeleteNumberOfItem count isolated,
client-typed unbounded), #12 (offerwall +0x29 latch setter in evidence), #13 wire
leg (19001 resend no local dedup). **Refuted leg (does not survive):** #13 IAP
client-side persistent txId dedup — closed loop (Phase 9). **Retired:** the 12
merge-artifact/mislabelled quantity senders (S4).