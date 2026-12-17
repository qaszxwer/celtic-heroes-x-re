# Dupe hunt phase 4 — remaining item-adjacent surfaces (Desktop\X)

**Date:** 2026-12-17
**Scope:** 39 more exact-range decompiles (`ghidra-out14/`, batch 14 in `tools/decomp_all2.py`): clan bank, token vendor, barbershop, shop, quest rewards, currency, attributes/skills/abilities, mailbox processing, trade-window UI, respawn/resurrection, sigils, crafting, unequip.

## Findings — one shape everywhere
All 39 bodies are the same IL2CPP pattern as phases 1–3: build a message (`FUN_02704c64` / `FUN_02700b24` / `FUN_026e3c5c` with command codes) and/or append to a `List<T>` (`_items/_size/_version` at +0x10/+0x18/+0x1c/+0x20). **No dedup, no in-flight flag, no identity check in any of them.**

Notable specifics:
- `ProcessCurrencyInfoUpdate` (0x26C29C4): five unconditional appends (coin/plat/etc. currency slots) — currency desync surface, same as items.
- `SendShopRequest` (0x241DB0C): parses a client string quantity via `strtoull_l` — the shop quantity is client-typed text, signed and sent.
- `requestAttributeUpdate` (0x26C68B4), `SendBuySkillMessage`, `requestLearnAbility`, `SendResurrectionMessage` (7 param refs): client-chosen values pass through.
- Mailbox: `ReadMailFromBuffer`/`ReadMailMessage`/`ReadAttachedItems`/`ReadMailUpdate` are the real mail processing (the `ProcessMailMessage` thunk in out9 was just cleanup) — same append shape, attachment list built unconditionally.
- Trade UI: `LocalTradeInventoryHasItem`/`RemoteTradeInventoryHasItem` are vtable-dispatch checks; `RefreshLocal/RemoteTradeInventory` rebuild the window lists — no lock between refresh and send.
- Clan bank: senders + `processClanBankLogMessageReply`/`processClanBankBuySlotMessageReply` — same shape; clan bank is a third item-moving surface beyond inventory/bank/trade.
- `craftItem` (0x2624A4C): thin coroutine step, no client-side material check visible.

## Cumulative verdict (phases 1–4, 176 functions)
The client is a **pass-through**: it sends client-chosen ids/quantities, applies replies by unconditional list append, and serializes only `addToInventory` behind one global spinlock. Every dupe candidate therefore reduces to: does the **server** dedup/validate? Static client RE cannot answer that; the in-game test script (`reports/dupe_test_script.md`) is the decider. Phase 3's race candidates (trade, bank, mail, pickup, use, AH) plus phase 4's additions (clan bank, shop quantity, currency, quest rewards, IAP/token/barber purchases) are the full test surface.

## Remaining unknowns
- `VoucherSystemNetworkHandler` methods (only its constructor at 0x24122CC appears in the RVA map; voucher 0x4276 replay candidate from phase 1 untested at body level).
- `WaitForBalanceAndProcess` queue internals (31 KB coroutine body, not fully traced) — the buffered-queue double-process path.
- Server behavior (out of scope for client RE).