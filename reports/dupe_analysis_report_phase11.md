# Dupe Glitch Analysis — Phase 11 (2026-12-19): narrow surface-agent delta

Delta report against the Phase-10 final board (`dupe_analysis_report_phase10.md`).
Does not re-state phases 1-10. Ten narrow surface agents each read only their own
surface's decompiled bodies and returned a verdict per finding. Board gains four
new confirmed candidates (#26-#29); #4, #6, #8, #23, #25 are strengthened or
refined. Verdict vocabulary unchanged from Phase-10.

## S1 — Method (10 narrow surface agents)

Each agent was scoped to one surface and a narrow file set (decompiled bodies only,
callees out of scope), answered the surface's dupe question, and cited `file:line`.
Surfaces: quest-currency, equip-swap, delete-replace, ah-reply, trade-reply,
mail-reply, clanbank-reply, pickup-reply, craft, login-zone. 46 findings total:
**22 DUPE-POSSIBLE, 7 GUARDED, 17 UNKNOWN.** The recurring shape is the bounded
array-append idiom (element slot at +0x20, count at +0x18, overflow/refcount counter
at +0x1c, `thunk_DrawStatusPanel` per append) with a capacity-only guard and no
seen-id/dedup/processed-marker — so a repeated reply re-appends. UNKNOWN verdicts
cluster where the real logic is delegated to opaque callees or the handler is an
empty stub. Evidence rule: every verdict quotes a guarding or unguarded line at a
named `file:line`; nothing inferred without a citation.

## S2 — Per-surface verdicts (one line + strongest quote)

- **quest-currency** — DUPE-POSSIBLE: `processQuestCompleteReply` and
  `ProcessCurrencyInfoUpdate` append reward/currency entries with no seen-id or
  balance-diff guard; `DailyRewardProcessMessage` UNKNOWN (credit semantics in
  unexamined callees). Strongest:
  `ghidra-out14\ProcessCurrencyInfoUpdate_026C29C4.c:17`
  `if ((uint)in_x10 < *(uint *)(param_1 + 0x18)) {` — capacity-only, no dedup.
- **equip-swap** — DUPE-POSSIBLE: `processEquipItemReply`, `sendItemSwap`,
  `SendUnequipItem`, `SendFavouriteItem` all append with a capacity-only guard; the
  +0x1c counter is incremented but never compared in any of the four. Strongest:
  `ghidra-out11/processEquipItemReply_026BBDAC.c:68`
  `if (uVar1 < *(uint *)(lVar17 + 0x18)) {`.
- **delete-replace** — mixed: `processReplaceItem` GUARDED (fixed +1 appends, no
  client count; `param_1` write-only), opcode dispatch GUARDED (bounded 0x5b-0x5e,
  default return); `sendDeleteNumberOfItem` UNKNOWN (empty stub) and
  `processItemDespawn` UNKNOWN (no erase — insert-at-index only). Strongest:
  `ghidra-out13\sendDeleteNumberOfItem_026CB5B0.c:5` `return;` (no body).
- **ah-reply** — DUPE-POSSIBLE: `ProcessAHMessage` has no dedup/seen-set and a
  single apply call with no cancel-vs-buyout discriminator; `InitializeAHValues`
  index 0xc0 is a parity toggle, not a dedup key. Strongest:
  `ghidra-out11\ProcessAHMessage_02632D4C.c:14`
  `if (*(int *)(lVar1 + 0x18) < 1) { return 0; }` — only guard is non-empty.
- **trade-reply** — UNKNOWN (all four): handlers are thin/opaque
  (`tradeComplete`→`FUN_04df7d30`, toggle→`FUN_04df98e0`), `processTradeScreenUpdate`
  is an empty stub; no conditional/flag/state comparison in any allowed file.
  Strongest: `ghidra-out11\tradeComplete_0241F47C.c:5` `FUN_04df7d30();`.
- **mail-reply** — UNKNOWN/GUARDED: no attachment accumulation path and no consumed
  latch in the three files (only SSO `& 1` bits); string slots are a fixed nine-field
  array and the buffer field uses overwrite, not append; the reply/claim handler is
  absent. Strongest: `ghidra-out14\ReadMailMessage_02418660.c:10`
  `if (((byte)unaff_x19[0xe0] & 1) == 0) {` — SSO bit, not a consumed marker.
- **clanbank-reply** — mixed: confirmation GUARDED (one-shot gate on +0xe4),
  BuySlot reply and Log reply UNKNOWN (no dedup/processed-marker, but pure UI — no
  balance/transfer mutation). Strongest:
  `ghidra-out22\OnPlayerConfirmedPendingClanBankTransfer_02516928.c:15`
  `if (*(int *)(param_1 + 0xe4) == 0) { thunk_FUN_023AB0D0(param_1); }`.
- **pickup-reply** — DUPE-POSSIBLE: pickup/respawn add paths run per response with
  no spawn-ID guard; the found-branch merge does `count += iVar8/iVar7` with no bound
  or applied-check (the concrete double-add). Strongest:
  `ghidra-out4\processItemRespawn_026BB6B8.c:6518`
  `func_0x03aa6238(plVar25,(int)plVar25[3] + iVar8,`.
- **craft** — DUPE-POSSIBLE/UNKNOWN: `ProcessCraftMessage` (== `sendCraftInterrupt`
  at 0x026344A8) has no dedup/sequence/nonce guard and the re-entrancy flag at
  x21+0x300 is write-only; `craftItem` UNKNOWN (no quantity validation here).
  Strongest: `ghidra-out17\ProcessCraftMessage_026344A8.c:29`
  `*(undefined1 *)(unaff_x21 + 0x300) = 1;` (set, never read).
- **login-zone** — DUPE-POSSIBLE: the shared append idiom double-applies list+count
  state on every reply (count +0x1c incremented before the capacity check);
  12004/10007/13034 re-append with no clear-before-append or idempotency token;
  bounds check guards overflow, not duplication. Strongest:
  `ghidra-out26\SelectCharacterReply_12004_026B7C68.c:39`
  `*(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;`.

## S3 — Board delta

### New confirmed candidates (26+)

- **#26 processQuestCompleteReply reward/status append, no seen-id** — the reply
  handler unconditionally writes a float into `param_1`'s array and appends two
  constructed objects (codes 7/0x7c and 2/0x22) into two bounded lists, each append
  bumping the count and re-drawing; no quest-id comparison, seen-set or processed
  flag exists. A resent/duplicated QuestCompleteReply re-runs the whole function and
  appends again. Economy-relevant; dupe is server-decidable. Phase-10 S3 flagged this
  as "server-decidable" but never numbered it.
  `ghidra-out14\processQuestCompleteReply_026C0574.c:44`
  `if (uVar1 < *(uint *)(lVar7 + 0x18)) { ... *puVar8 = uVar3; thunk_DrawStatusPanel(puVar8,uVar3);`
- **#27 ProcessCurrencyInfoUpdate five-currency append, no dedup/balance-diff** —
  each of five currency values is appended into a bounded array and rendered; no
  seen-id, no old-vs-new balance comparison, no "already applied" flag. A repeated or
  replayed CurrencyInfoUpdate appends the same values again. Caveat: as an
  "InfoUpdate" it may be a full-state sync whose appends are display/log entries;
  within the function no guard exists. Same status as #26.
  `ghidra-out14\ProcessCurrencyInfoUpdate_026C29C4.c:32`
  `if (uVar1 < *(uint *)(lVar4 + 0x18)) { ... *puVar3 = unaff_x27; thunk_DrawStatusPanel(puVar3);`
- **#28 equip/swap/unequip/favourite family — capacity-only append, no dedup** —
  `processEquipItemReply` appends item objects to inventory lists via count-then-write
  (repeated at :87-89, :147-149, :165-167, :183-185, :202-205); `sendItemSwap`,
  `SendUnequipItem`, `SendFavouriteItem` use the same idiom. The +0x1c counter is
  incremented in all four but never read/compared, so it is a write index/version,
  not an idempotency key. Re-processing double-appends client-side; server
  double-apply not observable.
  `ghidra-out11/processEquipItemReply_026BBDAC.c:69` `*(uint *)(lVar14 + 0x18) = uVar1 + 1;`
- **#29 ProcessCraftMessage reply re-apply, no dedup/sequence/nonce** — the only
  branch on the reply slot (`w20 % 10`, masked by 0xCF = slots {0,1,2,3,6,7}) merely
  selects between two update calls; nothing records whether the slot/reply was already
  processed, and the re-entrancy flag at x21+0x300 is write-only. A repeated craft
  reply re-executes the identical update plus `FUN_02656C50(lVar4,1,0).` Note:
  `sendCraftInterrupt` and `ProcessCraftMessage` are the same function at 0x026344A8
  (export-pass aliasing artifact; `sendCraftInterrupt_02634594.c` does not exist).
  `ghidra-out17\ProcessCraftMessage_026344A8.c:49`
  `if ((uVar1 < 8) && ((1 << (ulong)(uVar1 & 0x1f) & 0xCFU) != 0)) {`.

### Strengthenings / refinements (existing numbers, no new number)

- **#4 Ground pickup race** — strengthened: the found-branch merge resizes the vector
  and does `count += iVar8/iVar7` with no capacity cap tied to the response amount and
  no already-applied check — the concrete double-add mechanism. `processItemRespawn`
  shares the identical inlined add region; `param_1` is never used as a dedup key.
  `ghidra-out4\processPickupItemReply_026BB754.c:3769`
  `*(int *)(plVar19 + 3) = (int)plVar19[3] + iVar7;`.
- **#6 AH cancel/buyout + overflow + double-bid** — strengthened: `ProcessAHMessage`
  has no message-id/transaction-id comparison, no seen-set, no state flag before
  applying, and exactly one apply call (`FUN_02aeb734`) with no cancel-vs-buyout
  discriminator; `InitializeAHValues` re-runs the same two update passes on every call
  and its index 0xc0 is a sign-selected `(n+1)&1` parity/pane toggle (only -1/0/1),
  unusable as a dedup key. `ghidra-out21\InitializeAHValues_026321C0.c:31`
  `uVar2 = uVar1 & 1;`.
- **#8 Delete-number-of-item** — refined: the `sendDeleteNumberOfItem` export at
  0x026CB5B0 is an empty stub (`return;`), so the genuine client-typed count is still
  only visible inside the Phase-10 merge (FUN_026cb0c4). Confirms Phase-10 open item 4
  (exact-range decompile) is still needed. `ghidra-out13\sendDeleteNumberOfItem_026CB5B0.c:5`.
- **#23 Clan-bank slot double-send + craft** — strengthened: the confirmation is a
  one-shot gate on +0xe4 (`if not yet done, do it`), but the flag is never stored
  locally so the gate only closes if `FUN_023AB0D0` sets +0xe4, and the pending
  transfer is not consumed (no null store) — a repeat re-populates identical UI state
  rather than re-applying. The BuySlot reply handler has no message-id/sequence/
  processed-marker, but its body is pure UI construction with no coin/slot balance
  mutation, so the slot-buy application site is not in these files.
  `ghidra-out14\processClanBankBuySlotMessageReply_026BF678.c:32`
  `*(int *)(unaff_x23 + 0x1c) = *(int *)(unaff_x23 + 0x1c) + 1;`.
- **#25 SelectCharacter double-send** — refined (reply-side): the 12004 reply handler
  re-appends character entries (unaff_x19, unaff_x25, unaff_x24, param_1, uVar4) on
  every repeated reply, incrementing +0x1c each time, with no dedup or reset. The
  send-side body (0x2671DEC) was not re-examined, so the double-send leg is unchanged.
  `ghidra-out26\SelectCharacterReply_12004_026B7C68.c:45` `*puVar7 = unaff_x19;`.

### Not a delta (no board change)

- **login-zone 12004/10007/13034** — re-confirms the Phase-10 "benign/GUARDED"
  assessment: unguarded appends, but UI list rows with no inventory/currency credit.
  The +0x1c-increment-before-capacity-check detail refines the earlier note but adds
  no crediting. No new candidate.
- **mail-reply #3/#18** — neither confirmed nor refuted: no attachment accumulation
  path and no consumed latch in the three files, but the reply/claim handler and its
  attachment-grant path are absent from the surface. Existing CONFIRMED stands.

## S4 — Open items

1. **DailyReward credit semantics** — `FUN_026f219c` / `FUN_02657734` are outside the
   read set; whether a repeated DailyReward message double-credits is unresolved.
2. **Mail reply/claim handler + attachment-grant path** absent — #3/#18 double-add
   question cannot be answered from this surface.
3. **Trade handlers** delegate all guard/dedup logic to `FUN_04df7d30` /
   `FUN_04df98e0`; `processTradeScreenUpdate` is an empty stub. Decompiling those
   callees is required.
4. **AH dedup** may live inside `FUN_03aa5984` / `FUN_02aeb734` — out of scope.
5. **sendDeleteNumberOfItem exact-range decompile** at 0x026CB5B0-0x026CB650 (Phase-10
   open item 4) — the export is an empty stub; separate it from the FUN_026cb0c4 merge.
6. **Craft grant semantics** — `RequestCraft` (0x02634774), `FUN_026569EC`,
   `FUN_02656878` out of scope; client-quantity trust undecided.
7. **Clan-bank application site** — BuySlot reply is pure UI; the purchase/transfer
   apply is not in these files.
8. **Pickup/respawn dedup** may live inside `func_0x03aa6aa8` / `func_0x03aa79cc` /
   `func_0x03aa74a4` / `func_0x02d423a4` — bodies out of scope.
9. **Server-side dedup remains the decider** for #26, #27, #28, #29 (and the carried
   #4, #6, #8, #23, #25 legs).
10. **Device frida** for all server-decidable questions:
    `frida -U -f com.onethumbmobile.celticheroes -l frida/ch_trace.js`, then
    `dupe_test_script.md` tests 1-10.

### Artifact caveats (from this phase)

- `processQuestCompleteReply` is in `ghidra-out14`, not `ghidra-out4` as the task
  stated.
- `OnPlayerConfirmedPendingClanBankTransfer_true_02516D08.c` does not exist; the base
  function is at 0x02516928.
- `sendCraftInterrupt_02634594.c` does not exist; `sendCraftInterrupt` and
  `ProcessCraftMessage` alias the same body at 0x026344A8.
- `sendDeleteNumberOfItem_026CB5B0.c` and `processTradeScreenUpdate_0241EEF8.c` are
  empty stubs (`return;`).
