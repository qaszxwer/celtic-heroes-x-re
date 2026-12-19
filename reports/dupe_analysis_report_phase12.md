# Dupe Glitch Analysis — Phase 12 (2026-12-19): TRICKING THE SERVER

Delta report against the Phase-11 board (`dupe_analysis_report_phase11.md`), which
itself deltas Phase-10. Phase 12 shifts the question from "does the client re-apply
a reply" (Phases 1-11) to "what does the client put on the wire, and what can the
server be made to believe". Nine narrow surface agents returned 48 findings across
6 sender families plus replay/nonce, key, and grant surfaces:

- **bank-trade** (5 findings): 5 UNKNOWN — none is a wire sender.
- **sell-buy** (5): 5 TRUSTED-AT-SEND.
- **delete-equip** (5): 4 TRUSTED-AT-SEND, 1 UNKNOWN (empty stub).
- **clan-offer** (4): 2 VALIDATED, 2 UNKNOWN.
- **iap-steam** (5): 4 TRUSTED-AT-SEND, 1 UNKNOWN (thunk).
- **mail-voucher** (5): 4 UNKNOWN, 1 VALIDATED.
- **protocol** (6): 6 confirmed.
- **key** (6): 5 confirmed, 1 plausible.
- **grant** (6): 6 yes.

Verdict vocabulary: TRUSTED-AT-SEND = a client-typed int reaches the wire with no
client-side bound; VALIDATED = the wire fields are constants/encoded, no typed int
to forge; UNKNOWN = the fragment carries no wire field (stub/thunk/panel builder) or
the packing code is outside the decompilation.

## S1 — Method

Each agent was scoped to one surface and its own decompiled bodies only (callees out
of scope), answered three questions per sender — (1) which wire offset/slot carries
the client int, (2) what client validation sits between argument and wire, (3) what
the server can re-derive — and cited `file:line` for every claim. The replay/nonce,
key, and grant agents read the protocol funnel (`createMessage`), the signing chain
(`HashSign`/`signCtx`/`HMACSHA256` ctor), and the reply-grant handlers respectively.
Evidence rule unchanged from Phase-11: every verdict quotes a guarding or unguarded
line at a named `file:line`; nothing inferred without a citation. The trick list in
S5 ranks only tricks whose field, mechanism, and expected server leak are all
supported by a quoted line in this phase's JSONs or the Phase-11 board.

## S2 — Per-sender trust verdicts (wire offset + validation + trick)

### bank-trade — no wire sender exists in this family (5x UNKNOWN)

- **sendBankMessage_026CB720** — UNKNOWN. Not a wire sender: builds a status panel,
  writes fixed UI tag `0x40800000` into a slot array
  (`ghidra-out13\sendBankMessage_026CB720.c:29`) and appends fixed-opcode slots via
  `FUN_026e3c5c` with hardcoded opcodes 0x5d/0x5f/0x49/0x22
  (`:41`). No client int carried; no offset field; nothing for the server to
  re-derive. Trick: none from this file.
- **sendTradeItem_0241FBF4** — UNKNOWN. Trivial guard stub: returns
  `in_stack_00000028` forced to 0 unless `in_ZR && in_w9==1 && in_w10==1`
  (`ghidra-out13\sendTradeItem_0241FBF4.c:10-11`). The w9/w10 checks are an internal
  gate, not a packet field. Trick: none from this file.
- **sendTradeMoney_0241FCC4** — UNKNOWN. Empty body, `return;`
  (`ghidra-out13\sendTradeMoney_0241FCC4.c:5`). The money amount must be passed by a
  caller into a different routine; this unit sends nothing. Trick: none from this file.
- **sendItemSwap_026CB20C** — UNKNOWN. Panel builder: fixed tags 0
  (`ghidra-out12\sendItemSwap_026CB20C.c:37`) and `0x40a00000` (`:100`), fixed
  opcodes 0x23/0x5b (`:108,112`). No client int. Trick: none from this file.
- **requestUseItem_026CB650** — UNKNOWN. Panel flag + constant-1 call
  (`ghidra-out13\requestUseItem_026CB650.c:33,35`), fixed tag `0x40800000` (`:47`),
  fixed opcodes 0x5d/0x5f/0x49/0x22 (`:64,68,72,76`). The use request is expressed
  through panel/opcode construction, not a transmitted integer. Trick: none from this file.

### sell-buy — all five TRUSTED-AT-SEND

- **SendCreateListingMessage (0x02633808)** — TRUSTED-AT-SEND. Client ints enter as
  bare args: `itemQuantity=w2` (GUI source `AuctionHouseCreateListing.stackNumber
  @0x2C`), `startingBid=w4`, `buyOut=w5`
  (`dump2\cs\il2cpp.cs:26754`). Wire path: message allocated at 02633854, item
  serialized at 026338e0; inside the inlined serializer the int is read from staging
  struct +0x18 and written to the packet by `func_0x02634f0c`
  (`ghidra-out3\SendCreateListingMessage_02633808.c:505`), mirrored to manager fields
  +0x458/+0x460 via `func_0x0256a850` (`:410,425`). Validation: NO compare between
  argument and serializer; the only bound in the append path is backing-array capacity
  (`ghidra-ah8\AHN_SendCreateListingMessage_02633808.asm:81` `02633948 cmp w10,w11`),
  NOT `MaxNumOfListings` — `this+0x3C` (cap 30) and `this+0x34` (MinimumDeposit) are
  never read at send (`il2cpp.cs:26727`). UI-layer validation
  (`CheckListingIsValid` 0x2547BDC: MAX_GOLD=999999999, bid<buyout ordering) is
  bypassable. Server CAN re-derive the true stack from its inventory
  (`CItem.m_number @0x1C`, `il2cpp.cs:46207`) but bid/price bounds are client-chosen.
  Trick: `itemQuantity=999999` on a 1-item stack; fire 31+ CREATE_LISTING packets in
  one frame to overflow the unenforced 30-listing cap (board #19).
- **SendPlaceBidMessage (0x02633980)** — TRUSTED-AT-SEND. `bidAmount` is arg w2, GUI
  source `AuctionHouseListingDetails.bidAmount @0xD0` (`il2cpp.cs:26755,26661`). Same
  serializer family: int read from staging +0x18, written via `func_0x0256a850` to
  manager +0x458/+0x460 (`ghidra-out3\SendPlaceBidMessage_02633980.c:1053`) and into
  the packet by `func_0x02634f0c` (`:1150`). Validation: grep of the sender body for
  #0x34/#0x3c/#0x40 returns zero hits — `MinimumBidIncrease` (this+0x40, 1.05 floor)
  and `minimumBid` (0xCC) are never consulted at send; the only branch is the
  pending-count check (`AHN_SendPlaceBidMessage_02633980.asm:42` `02633a24 cmp w8,#0x1`).
  `GetMinimumBid` (0x2632948) exists but no sender calls it. Server CAN re-derive the
  floor (currentBid*1.05) but the client does not enforce it. Trick: `bidAmount=1`
  below minimum, or two PLACE_BID packets with the identical bidAmount — no client
  arbitration (board #20).
- **SendBuyOutMessage (0x02633A7C)** — TRUSTED-AT-SEND. `listingID` is arg w1, GUI
  source `AuctionHouseListingDetails.listingID @0xC8` (`il2cpp.cs:26756,26659`).
  Fire-and-forget: the only branch is the pending-list count check
  (`AHN_SendBuyOutMessage_02633A7C.asm:14` `02633ab0 cmp w8,#0x1`) — no in-flight
  marker, no per-listing state read, no dedup key, no button-disable query. Sibling
  cancel sender shows the payload convention: listingID staged as the first payload
  field via `str x1,[x20, #0x10]!` (`AHN_SendCancelListingMessage_02633794.asm:28`),
  i.e. wire offset = first int after the message header. Server CAN fully re-derive
  buyout validity. Trick: replay the same BUY_OUT listingID twice, or fire BUY_OUT and
  CANCEL_LISTING for the same listingID in the same window (board #6 race).
- **requestBuyItem (0x0241E3E4)** — TRUSTED-AT-SEND. `number` is arg w3, riding as its
  own client int into PurchaseItem (cmd 18004) (`il2cpp.cs:45792`). Call-site
  validation: none — `ShopUI_BuyItem` is a thin wrapper with zero comparisons before
  the call (`ghidra-out3\ShopUI_BuyItem_02486844.c:13`). Body-level validation is
  unobservable: every decompile of 0x241E3E4 across 9 out-dirs is corrupt (dumps the
  adjacent destructor FUN_0241e264 or a 1-instruction thunk;
  `ghidra-out13\requestBuyItem_0241E3E4.c:6` shows only `freelocale(param_1);`).
  Server CAN re-derive stock/price/gold, so an over/under count desyncs coin vs items.
  Trick: `number=999999` (or negative) of a cheap template at a low-price npc/shop.
- **requestSellItem (0x0241E5B0)** — TRUSTED-AT-SEND. `number` is arg w3 while the
  item itself is arg w1 (`CItem`; real stack at `CItem.m_number @0x1C`,
  `il2cpp.cs:45793,46207`) — the packet's count is an int independent of the item
  object, sold via SellItem (cmd 18005). Call-site validation: none —
  `ShopUI_SellItem` is an unrecovered jump table with no compare
  (`ghidra-out3\ShopUI_SellItem_02486978.c:6`); body decompile corrupt in all out-dirs
  (`ghidra-out13\requestSellItem_0241E5B0.c:118` shows only `func_0x04df9400(*unaff_x19);`).
  Server CAN re-derive the true stack from its inventory copy. Trick: sell
  `number` > actual stack (stack 1, number 999999) to collect gold for items not
  owned, or fire the same sell twice in one window for a stack dupe.

### delete-equip — 4x TRUSTED-AT-SEND, 1 UNKNOWN

- **sendDeleteNumberOfItem (0x26CB5B0)** — UNKNOWN. Empty stub: body is only `return;`
  (`ghidra-out13\sendDeleteNumberOfItem_026CB5B0.c:2`). No parameters, no packet
  writes, no wire field. The real count-carrying sender is elsewhere (thunked/inlined
  away); this file gives no wire field to trick. Confirms Phase-11 open item 5.
- **SendEquipItem (0x26CB2BC)** — TRUSTED-AT-SEND. Client int = the `unaff_w21/unaff_w20`
  pair (64-bit item/slot identity split into two 32-bit halves), carried in the
  (a2,a3) value slot of `FUN_026e3c5c` and written twice — under opcode 0x23 width-code
  4 (`ghidra-out12\SendEquipItem_026CB2BC.c:81`) and 0x5b width-code 1 (`:85`).
  Absolute packet byte offset is fixed by `FUN_026e3c5c`'s internal layout (out of
  scope); the relative slot is a2/a3. The only 4-byte data field is the constant
  `0x40a00000` (`:74`), a local list marker, NOT a client count. Validation: NO check
  on w21/w20 before send; the only branches are null checks and list-capacity guards
  (`:72` `if (uVar1 < *(uint *)(lVar6 + 0x18))`) that protect the local append. Server
  can re-derive: YES — identity-based, server owns the inventory. Trick: send w21/w20
  = an item ID the server holds but the client UI did not offer, or replay the same ID
  to double-equip; no count to inflate, so the vector is identity substitution/replay.
- **SendUnequipItem (0x26CB3B8)** — TRUSTED-AT-SEND. Identical wire pattern: client
  int = w21/w20 pair in the (a2,a3) slot under 0x23/width-4
  (`ghidra-out14\SendUnequipItem_026CB3B8.c:47`) and 0x5b/width-1 (`:51`);
  `0x40a00000` (`:40`) is a constant local marker. Validation: NO — only null checks
  and capacity guards (`:38`). Server can re-derive: YES — checks the ID is actually
  equipped. Trick: send w21/w20 = an item ID that is not currently equipped (or
  replay) to force an unequip of a non-worn item or double-unequip.
- **SendFavouriteItem (0x26CB460)** — TRUSTED-AT-SEND. Same wire slot: w21/w20 pair as
  (a2,a3) under 0x23/width-4 (`ghidra-out12\SendFavouriteItem_026CB460.c:23`) and
  0x5b/width-1 (`:27`). Validation: NO — only capacity guards (`:36`). Server can
  re-derive: YES — checks ownership. Trick: send w21/w20 = any item ID (even unowned)
  to toggle favourite state; pure identity substitution.
- **requestLearnAbility (0x26CB0CC)** — TRUSTED-AT-SEND. Client ints = explicit
  `param_2/param_3`, written to the wire at three sites: `FUN_02704c64(lVar7,
  param_2, 3, param_3, ...)` (`ghidra-out14\requestLearnAbility_026CB0CC.c:42`, marker
  3), and `FUN_026e3c5c` under 0x23/width-4 (`:131`) and 0x5b/width-1 (`:135`) — the
  same (a2,a3) value slot as equip/unequip/favourite, so structurally a 64-bit
  ability-identity (or ID+cost) pair. Validation: NO — nothing checks param_2/param_3;
  only null checks and capacity guards (`:56` etc.). `0x40a00000` (`:123`) is a
  constant local marker, not a client coin field. Server can re-derive: YES — holds
  the ability table and coin balance; param_3 is not a trustworthy coin source. Trick:
  send param_2/param_3 = a different (e.g. higher-tier) ability ID than the UI
  validated, or replay the learn packet.

### clan-offer — 2 VALIDATED (constants), 2 UNKNOWN (object serialization)

- **sendClanBankBuySlotMessage** — VALIDATED. Wire field indices 2,3,4,5 (4th arg of
  `FUN_026e3c5c`) are written with hardcoded constants 0x5f,0x49,0x23,0x22 (5th arg):
  `FUN_026e3c5c(uVar3,unaff_w21,unaff_w20,2,0x5f);`
  (`ghidra-out14\sendClanBankBuySlotMessage_026CBE48.c:26`), indices 4/5 at `:49,53`.
  The function takes no parameters and writes no client-typed int. Server can
  re-derive slot/price from its own clan-bank state. Trick: no value to swap —
  replay/duplicate the constant message rather than edit a field.
- **sendClanBankLogMessage** — VALIDATED. Fields 1-5 receive constants
  0x5d,0x5f,0x49,0x23,0x22 (`ghidra-out14\sendClanBankLogMessage_026CBE14.c:29,35,41,62,68`).
  param_1/param_2 are pointers queued into the send buffer (`:80` `*puVar10 = param_1;`),
  not client-typed integers. Trick: replay the constant-framed message; no typed value
  to forge.
- **SendBuySlotOfferMessage** — UNKNOWN. param_1 (the offer object) is serialized
  field-by-field through per-field writers at indices 3,5,6,8,9,10,11,12,13,14
  (`ghidra-out22\SendBuySlotOfferMessage_02660980.c:16,49,67,102,121,140,159,179,199,219`).
  No raw client-typed int and no bounds check visible; whether offer id/qty/platinum
  is client-trusted cannot be decided here. Server can re-derive price from its offer
  table. Trick: forge/replace the param_1 object or replay the serialized frame, not
  swap a literal field.
- **OnPlayerConfirmedPedingSlotPurchaseWithPlatinum** — UNKNOWN. Reads a pointer at
  `param_1+0xa50` (`ghidra-out22\OnPlayerConfirmedPedingSlotPurchaseWithPlatinum_02660194.c:19`),
  sets a pending flag at +0x4ad (`:20`), then serializes fields 0-12 via
  `FUN_0268xxxx/FUN_026E266C` (`:22-255`, e.g. `:255` `FUN_0268F14C(uVar4,unaff_w21,0xc);`).
  Platinum cost is not a visible client-typed int. Server re-derives the platinum
  price from its offer state. Trick: forge the confirmed-purchase object or replay
  the confirmation; no literal field to edit.

### iap-steam — 4x TRUSTED-AT-SEND, 1 UNKNOWN

- **StartPlatinumPurchase (0x2656474)** — TRUSTED-AT-SEND. The entire function is a
  bare setter: the 32-bit client-chosen int arriving in w8 is written straight into
  offset 0x58 of the purchase object in x19
  (`ghidra-out22\StartPlatinumPurchase_02656474.c:8`
  `*(undefined4 *)(unaff_x19 + 0x58) = in_w8;`). No range check, no positivity check,
  no price-table comparison, no productId coupling visible. Trick: send 0xFFFFFFFF
  (or 1) as the amount at w8; the server can only re-derive the true amount from its
  own price table keyed on productId, and nothing on this path forces that coupling.
- **SendSteamPurchaseRequest (0x26C5830)** — TRUSTED-AT-SEND. param_1 (the purchase
  record / txId carrier) plus unaff_w21 are packed by `FUN_026ADF60` with a
  hard-coded third argument 3 (kind/tag discriminator) into an 8-byte value, stored
  into a ring-buffer slot at `(lVar3+0x20) + idx*8` where lVar3 = `*(lVar5+0x10)` is
  the array base, lVar5+0x18 the write index, lVar5+0x1c the count
  (`ghidra-out22\SendSteamPurchaseRequest_026C5830.c:16,25`). The single guard is
  `uVar1 < *(uint *)(lVar3 + 0x18)` — a queue-full check, not a semantic check. No
  txId deduplication, no amount validation, no Steam-side verification on this path.
  Trick: resend a previously-accepted txId (replay), or push more entries than
  capacity so the overflow branch at line 29 calls FUN_03AA5C54 and then falls through
  to also push into the second queue at unaff_x20+0x20 — recording the same purchase
  twice on the overflow path.
- **IapReceipt_19001 (0x241B25C) — receipt pointer/length** — TRUSTED-AT-SEND.
  `FUN_023D3A80` is called with a (pointer, length) pair read directly out of the
  receipt object: pointer at x20+0x40, length at x20+0x38
  (`ghidra-out26\IapReceipt_19001_0241B25C.c:11`). Neither is bounded, neither is
  checked against a maximum receipt size, and the returned buffer is not validated as
  parseable. Trick: replay a known-valid receipt blob, or set the length at x20+0x38
  larger than the actual backing buffer to force an over-read of adjacent heap into
  the receipt field the server later verifies.
- **IapReceipt_19001 — record discriminators** — TRUSTED-AT-SEND. Both
  `FUN_0241AA9C` calls pass a constant 1 plus three single bytes each, and those bytes
  are read from x21 — a different object from the one holding the receipt (x20)
  (`ghidra-out26\IapReceipt_19001_0241B25C.c:14,16`; first record uses x21+0x58,+0x59,
  +0x5c; second x21+0x5a,+0x5b,+0x5d — an interleaved pattern suggesting two 4-byte
  discriminator fields sharing a high byte). Nothing on this path checks that x21 and
  x20 agree. Trick: pair a valid receipt in the x20 object with mismatched
  discriminator bytes in the x21 object (e.g. a different platform or product-type
  byte) and both derived records at x20+0x7c and x20+0x80 are still built and sent.
- **StartBundledOfferPurchase (0x26573E8)** — UNKNOWN. The decompiled body is one
  tail-call to `thunk_FUN_023ADFA8` with no arguments materialised and no return value
  used (`ghidra-out22\StartBundledOfferPurchase_026573E8.c:5`). No offset, no
  client-chosen int, no validation observable. productId does not appear as a distinct
  field in any of the four senders — it rides inside param_1 of SendSteamPurchaseRequest
  or inside the x20 object of IapReceipt. Resolving the bundled-offer path requires
  disassembling thunk_FUN_023ADFA8 at 0x023ADFA8.

### mail-voucher — 4 UNKNOWN, 1 VALIDATED

- **SendMail (0241B83C)** — UNKNOWN. The decompiled body is only a shared_ptr
  destructor tail (`ghidra-out11\SendMail_0241B83C.c:5`); no wire packing, no client
  int field, no validation in this fragment. The sender's field-writing prologue is
  not in the decompilation. No concrete trick can be pinned without the buffer-write
  instructions.
- **SentTakeAttachmentsFromMail (0241BCBC)** — UNKNOWN. The only client-side gate
  visible is a test of bit 0 of a packed byte: `if ((in_w8 & 1) == 0)`
  (`ghidra-out11\SentTakeAttachmentsFromMail_0241BCBC.c:8`), bailing after releasing
  the attachment buffer at +0x28 (`:12`). The flag is client-set, but the server can
  re-derive attachment presence from its own mail state; candidate trick is to send
  with in_w8 bit 0 set while the server state says the mail has no attachments —
  unconfirmed because the packing code is missing.
- **SendTakeAttachmentsFromAllMails (0241BD30)** — UNKNOWN. A void sender whose
  fragment contains only `operator_delete(unaff_x19);`
  (`ghidra-out13\SendTakeAttachmentsFromAllMails_0241BD30.c:7`): no parameters, no
  wire fields, no client int. The 'take all' semantics carry no client-supplied count
  in this fragment.
- **SendReturnMail (0241BD38)** — UNKNOWN. The fragment is a single
  `operator_delete(param_1);` (`ghidra-out13\SendReturnMail_0241BD38.c:5`) with no
  mail-id/count field, no validation, no wire packing. The returned-mail identifier
  (the int a replay trick would target) is not visible here.
- **VoucherSendCodeMessage (024115DC)** — VALIDATED. This sender is a UTF-16-to-UTF-8
  encoder over the code-unit range [param_4, param_5): per-character capacity checks
  against param_8 (`ghidra-out21\VoucherSendCodeMessage_024115DC.c:34,39,45`; return 1
  on exhaustion) and a code-unit rejection at `:28`
  (`if ((uVar1 & 0xf800) == in_w9 || param_1 < in_x10)` — return 2 on a
  surrogate/reserved class). The server can re-derive the voucher code byte-for-byte
  from the emitted UTF-8, so the wire carries no independent int to desync. Trick: the
  charset is not enforced here — any ushort passing both checks is encoded verbatim,
  so an in-range but non-voucher code unit (e.g. 0x0021 '!' or any accepted ASCII/
  punctuation) reaches the wire and the server must re-validate the code format;
  replay is bounded only by the capacity check.

## S3 — Replay/nonce + session-key findings

- **No per-message sequence number, nonce, or timestamp in the game protocol**
  (confirmed). `createMessage` (the single funnel for every client->server message,
  `il2cpp.cs:205258`) writes only: cmd as a varint (0x24c7850), then if m_sessionID!=0
  a 32-byte HMAC signature (0x24bd868) and the 4-byte sessionID (0x24bd348)
  (`libil2cpp.so:2552736`). Mirror's sequence numbers
  (`NetConnection.m_sequenceNumber`, NumSequenceNumbers=1024) live at the transport
  layer, per-connection, and are not part of the game-message byte stream.
- **HashSign input is exactly (m_sessionID, cmd) — the payload is not signed**
  (confirmed). `0x26b1038: ldr w8,[x19,#0x118]` (m_sessionID), `0x26b1054:
  str w20,[sp,#8]` (cmd), concat at 0x3be4ae0, HMAC-SHA256 with MessageSignHashAlg
  at NM+0x90 (`libil2cpp.so:2552736`; fields at `il2cpp.cs:204924,204901`). The
  signature authenticates only (session, command), not the contents.
- **Signature is deterministic per (session, cmd)** (confirmed). No
  nonce/timestamp/sequence is fed in, so the same command within one session always
  yields the identical 32-byte signature; a captured signed message replays
  byte-for-byte within that session.
- **HMAC key is a fixed constant derived at construction** (confirmed).
  `0x26b079c: bl #0x3c166a0 (HMACSHA256..ctor(byte[] key)); 0x26b07a4: str x22,
  [x0, #0x90]` (`libil2cpp.so:2552476`). The key bytes live in libil2cpp.so, so anyone
  with the binary can recompute/forge a valid signature for any command in any session.
- **What stops blind replay: sessionID staleness plus server game-state, not
  cryptography** (confirmed). m_sessionID is assigned at login and zeroed on
  logout/disconnect (`0x26b570c: str w0,[x19,#0x118]`; `0x26bc628: str xzr,
  [x21,#0x118]`, `libil2cpp.so:2552972`). After that, rejection of duplicates falls
  to server-side game state and Mirror transport sequencing — no per-message nonce or
  timestamp does the work.
- **Per-message wire format** (confirmed):
  `[cmd varint][HMAC-SHA256 sig 32B][sessionID u32][payload]`
  (`libil2cpp.so:2552736`). The signature precedes the sessionID and covers neither
  payload nor any per-message freshness value.
- **Key chain** (confirmed): the per-message HMAC key lives in
  `NetworkManager.MessageSignHashAlg` (NM+0x90), static per process
  (`il2cpp.cs:204901`); the sendCtx key chain is
  `static provider singleton 0x51D6DE8 -> X=*( *(prov+0x20)+0xC0 )+0x10, key=**(X+0xB8)`
  (`ghidra-out21\signCtx_03ADFC04.c:19`; provider registered via global pointer
  0x5095C58, `b21_log.txt:364`; every sender calls
  `FUN_03adfc04(uVar3,DAT_051d6de8)`, e.g.
  `ghidra-out25\FUN_026cba90_sendClanBankBuySlot_real_026CBA90.c:41`). The signCtx
  object is fresh per send (type 0x5095C60 -> 0x51B30A8) and the message carries the
  ctx at +0x20 (`ghidra-out26\CharDataWriter_0266D5F0.c:19`;
  `ghidra-out21\msgBuilder_026E3C5C.c:12`), but it is re-copied from the same static
  provider key each time — patching the per-message ctx only affects one packet;
  patching the provider key affects all. The HMACSHA256 ctor (0x3C166A0) walks the
  identical provider chain and stores the key via FUN_0234B214
  (`ghidra-out27\HMACSHA256_ctor_key_03C166A0.c:33`), confirming one shared crypto/
  sign provider singleton holds all signing key material.
- **ACTk** (confirmed): Genuine CodeHash reports file-level edits
  (`ChecksumFailureTypes CFT_MissingFile=1/CFT_EditedFile=2`, `il2cpp.cs:204988`;
  `GetCodeHash`, `actk_hashgen.java:40`; reported by `NM.SendChecksumFailure`
  0x26CD32C, `il2cpp.cs:205348`); ObscuredTypes guard CCharacter movement values
  (`il2cpp.cs:43071`); DeviceIdHolder binds the ObscuredPrefs key to the device.
  ACTk does not sign packets (plausible): a pure in-memory hook of HashSign/signCtx is
  not file-detectable; ObscuredTypes only guard movement, not the network layer.

## S4 — Reply-grant findings

All six grant handlers append/credit with no balance-diff and no seen-id:

- **ProcessCurrencyInfoUpdate (0x26C29C4)** — yes. Five opaque currency values in
  registers (unaff_x24/x27/x26/x25/x23) are pushed straight into the list at +0x20 via
  a capacity-checked store (`ghidra-out14\ProcessCurrencyInfoUpdate_026C29C4.c:19,35,80`).
  Never reads the prior element, never diffs a balance, never consults a
  transaction/seen-id. This is the grant the server is least able to re-derive: every
  other handler carries at least one server-side anchor; this one credits five raw
  wire values with no id, no anchor, no diff, no transformation.
- **processQuestCompleteReply (0x26C0574)** — yes. Writes constant 0.5f
  (`ghidra-out14\processQuestCompleteReply_026C0574.c:25`) then appends two reward
  values built from quest params unaff_w28/w25 (`:47,63`). No prior-grant check.
- **ProcessCraftMessage (0x26344A8)** — yes. Sets state flag +0x300=1
  (`ghidra-out17\ProcessCraftMessage_026344A8.c:29`), gates the grant on an item-type
  bitmask `1 << (w20%10) & 0xcf` (`:49`), then invokes vtable+0x558 to apply the
  result (`:58`). The mask only selects which of 8 slots grant; it does not
  deduplicate or validate against a prior craft.
- **processEquipItemReply (0x26BBDAC)** — yes. Pushes constant stat floats 22.0
  (`ghidra-out11\processEquipItemReply_026BBDAC.c:49`) and 5.0 (`:112`) plus item
  pointers (`:71`) into the +0x20 lists; the equip grant is applied unconditionally on
  each reply.
- **DailyRewardProcessMessage (0x263493C)** — yes. Takes `FUN_02657734(day,0)`, casts
  to float, credits via `FUN_026f219c`
  (`ghidra-out17\DailyRewardProcessMessage_0263493C.c:17`). The only anchor is the day
  index; the same day's reward can be credited repeatedly.
- **Least re-derivable** — ProcessCurrencyInfoUpdate (above).

## S5 — THE TRICK LIST (ranked concrete server-tricks)

Ranked by expected leak size and by how little the server must re-derive. Each entry
names the exact field to set and the expected server leak.

### Tier 1 — Value-trust over-grants (client-typed int on the wire, no client bound)

1. **Sell-over-stack (requestSellItem, cmd 18005).** Set arg w3 `number` = 999999 on
   a 1-stack CItem (real stack at `CItem.m_number @0x1C`, `il2cpp.cs:46207`); the
   packet count is an int independent of the item object
   (`ghidra-out13\requestSellItem_0241E5B0.c:118` shows no bound; call-site has no
   compare, `ghidra-out3\ShopUI_SellItem_02486978.c:6`). Expected server leak: gold
   credited for items not owned, if the server trusts the count instead of re-deriving
   from its inventory copy. Also fire the same sell twice in one window for a stack
   dupe.
2. **Buy-over-count (requestBuyItem, cmd 18004).** Set arg w3 `number` = 999999 (or
   negative) of a cheap template at a low-price npc/shop (`il2cpp.cs:45792`; wrapper
   has zero comparisons, `ghidra-out3\ShopUI_BuyItem_02486844.c:13`). Expected server
   leak: over-purchase at unit price, or under-buy to desync coin vs items — server
   stock/price/gold are all server state, so a trusted count desyncs.
3. **List-quantity over-grant (SendCreateListingMessage).** Set `itemQuantity=w2` =
   999999 (or 0x7FFFFFFF) on a 1-item stack; the int rides from `stackNumber @0x2C`
   through staging +0x18 into the packet (`il2cpp.cs:26754`;
   `ghidra-out3\SendCreateListingMessage_02633808.c:505`). Expected server leak: a
   listing offering more items than exist, if the server does not re-derive from
   `CItem.m_number`. Secondary: fire 31+ CREATE_LISTING packets in one frame to
   overflow the unenforced 30-listing cap (`this+0x3C` never read at send,
   `il2cpp.cs:26727`; board #19).
4. **Bid-below-floor (SendPlaceBidMessage).** Set `bidAmount=w2` = 1 on any listing;
   MinimumBidIncrease (this+0x40, 1.05 floor) is never consulted at send
   (`il2cpp.cs:26755,26729`; zero hits for #0x34/#0x3c/#0x40 in the sender body).
   Expected server leak: a bid below the minimum accepted if the server does not
   re-derive currentBid*1.05. Also fire two PLACE_BID packets with the identical
   bidAmount — no client arbitration (board #20).
5. **Buy-out replay / cancel race (SendBuyOutMessage).** Replay the same `listingID=w1`
   twice, or fire BUY_OUT and CANCEL_LISTING for the same listingID in the same window
   (first payload int after the message header,
   `AHN_SendCancelListingMessage_02633794.asm:28`). Expected server leak: whichever
   the server applies first, the item can both return and sell (board #6). The client
   has no in-flight marker, no dedup key (`AHN_SendBuyOutMessage_02633A7C.asm:14`).
6. **Identity substitution / double-equip (SendEquipItem / SendUnequipItem /
   SendFavouriteItem).** Set the w21/w20 (a2,a3) pair to an item ID the server holds
   but the client UI did not offer, or replay the same ID
   (`ghidra-out12\SendEquipItem_026CB2BC.c:81,85`; no check on w21/w20 before send).
   Expected server leak: double-equip or unequip of a non-worn item if the server does
   not verify ownership/equipped state. No count field exists to inflate — the vector
   is pure identity substitution/replay.
7. **Ability-ID / cost swap (requestLearnAbility).** Set `param_2/param_3` to a
   different (e.g. higher-tier) ability ID than the UI validated, or replay the learn
   packet (`ghidra-out14\requestLearnAbility_026CB0CC.c:42,131,135`). Expected server
   leak: a higher-tier ability learned at the wrong cost if the server trusts param_3
   instead of recomputing from its ability table and coin balance.

### Tier 2 — Blind replay (no nonce/timestamp; signature deterministic per session+cmd)

8. **Currency-info replay (ProcessCurrencyInfoUpdate).** Replay a captured
   CurrencyInfoUpdate within the live session. Expected server/client leak: duplicate
   currency entries appended with no way to correlate or reject them — the handler
   never diffs a balance and never consults a seen-id
   (`ghidra-out14\ProcessCurrencyInfoUpdate_026C29C4.c:19,35,80`), and it is the
   least server-re-derivable grant (no id, no anchor, no transformation).
9. **Quest-complete replay (processQuestCompleteReply).** Replay a captured
   QuestCompleteReply. Expected leak: the whole function re-runs and appends the
   rewards again — no quest-id comparison, seen-set or processed flag
   (`ghidra-out14\processQuestCompleteReply_026C0574.c:25,47,63`; board #26).
10. **Daily-reward replay (DailyRewardProcessMessage).** Replay the same day's
    DailyReward message. Expected leak: the same day's reward credited repeatedly —
    the only anchor is the day index, no balance comparison, no seen-id
    (`ghidra-out17\DailyRewardProcessMessage_0263493C.c:17`).
11. **Craft-reply replay (ProcessCraftMessage).** Replay a craft reply. Expected
    leak: the identical update plus `FUN_02656C50(lVar4,1,0)` re-executes — the
    re-entrancy flag at x21+0x300 is write-only and the 0xcf mask only selects slots
    (`ghidra-out17\ProcessCraftMessage_026344A8.c:29,49,58`; board #29).
12. **Forge any command's signature.** The HMAC key is a fixed constant in
    libil2cpp.so (`libil2cpp.so:2552476`), the signed value is only
    (m_sessionID, cmd) (`:2552736`), and the wire format is
    `[cmd varint][sig 32B][sessionID u32][payload]`. Expected leak: a valid signature
    for any command in any session, so a forged/replayed packet passes the signature
    check; only server game-state can reject it.

### Tier 3 — Channel-crossing IAP (receipt/txId/amount trust)

13. **Platinum amount override (StartPlatinumPurchase).** Set the 32-bit amount at w8
    = 0xFFFFFFFF (or 1); it is written verbatim into obj+0x58 with no range/price/
    productId coupling (`ghidra-out22\StartPlatinumPurchase_02656474.c:8`). Expected
    server leak: the queued platinum amount carries the forged int into the outgoing
    purchase record; the server can only re-derive the true amount from its price
    table keyed on productId, and nothing on this path forces that coupling.
14. **txId replay + overflow double-record (SendSteamPurchaseRequest).** Resend a
    previously-accepted txId in param_1, or push more entries than capacity so the
    overflow branch calls FUN_03AA5C54 and falls through to also push into the second
    queue at unaff_x20+0x20 (`ghidra-out22\SendSteamPurchaseRequest_026C5830.c:16,25`).
    Expected server leak: the same purchase recorded twice on the overflow path; no
    txId deduplication, no amount validation, no Steam-side verification on this path.
15. **Receipt/discriminator crossing (IapReceipt_19001).** Pair a valid receipt in
    the x20 object with mismatched discriminator bytes in the x21 object (different
    platform/product-type byte) — discriminators are read from x21, payload from x20,
    and nothing checks they agree (`ghidra-out26\IapReceipt_19001_0241B25C.c:11,14,16`).
    Expected server leak: both derived records at x20+0x7c and x20+0x80 are built and
    sent. Also set the length at x20+0x38 larger than the backing buffer to force an
    over-read of adjacent heap into the receipt field the server later verifies.
16. **Voucher code-format crossing (VoucherSendCodeMessage).** The charset is not
    enforced — any ushort passing the capacity and surrogate checks is encoded
    verbatim (`ghidra-out21\VoucherSendCodeMessage_024115DC.c:28,34,45`). Expected
    server leak: an in-range but non-voucher code unit (e.g. 0x0021 '!') reaches the
    wire and the server must re-validate the code format; replay is bounded only by
    the capacity check.

### Tier 4 — Voucher/daily replay (constant-framed messages, no typed field)

17. **Clan-bank constant-message replay.** Replay/duplicate the constant-framed
    sendClanBankBuySlotMessage / sendClanBankLogMessage rather than editing a field —
    wire indices carry hardcoded constants 0x5f/0x49/0x23/0x22 and 0x5d/0x5f/0x49/0x23/0x22
    (`ghidra-out14\sendClanBankBuySlotMessage_026CBE48.c:26,49,53`;
    `ghidra-out14\sendClanBankLogMessage_026CBE14.c:29,41`). Expected server leak: a
    duplicate slot-buy/log frame the server must dedup from its own clan-bank state.
18. **Offer-object / confirmation replay (clan-offer).** Forge/replace the param_1
    offer object or replay the serialized frame
    (`ghidra-out22\SendBuySlotOfferMessage_02660980.c:16,121,219`), or forge the
    confirmed-purchase object / replay the confirmation
    (`ghidra-out22\OnPlayerConfirmedPedingSlotPurchaseWithPlatinum_02660194.c:19,20,255`).
    Expected server leak: a duplicated slot purchase if the server does not consume
    the pending state (no literal field to edit — the value rides inside the object).

## S6 — What only frida/device can confirm

1. **Absolute wire offsets.** `FUN_026e3c5c`'s internal layout fixes the absolute
   packet byte offset for the (a2,a3) value slot (equip/unequip/favourite/learn
   families) and is out of scope statically. Hook `FUN_026e3c5c` and dump the emitted
   packet bytes to confirm where w21/w20 land relative to the message header.
2. **Signature forgery acceptance.** Patch the provider key at `[X+0xB8]` (or the
   per-message ctx at msg+0x20) and confirm the server accepts a forged signature for
   an arbitrary cmd in the live session.
3. **Session-ID staleness.** Confirm LoginReply 10002 rewrites m_sessionID at NM+0x118
   on re-login, invalidating captured signatures (the only replay brake).
4. **Server dedup of replayed grants.** Whether the server rejects duplicate
   CurrencyInfoUpdate / QuestCompleteReply / DailyReward / Craft replies, or whether
   the client-side no-seen-id append (#26/#27/#29) reflects a server that also
   double-applies.
5. **AH bound enforcement.** Whether the server enforces the 30-listing cap
   (`this+0x3C`) and the MinimumBidIncrease floor (currentBid*1.05) that the client
   never checks at send.
6. **Count trust.** Whether the server re-derives buy/sell `number` from its inventory
   copy or trusts the client int (cmds 18004/18005).
7. **Identity trust.** Whether equip/unequip/favourite w21/w20 is validated for
   ownership/equipped state server-side, or accepted as a pure selector.
8. **Ability cost.** Whether the server recomputes ability cost from its table or
   trusts param_3.
9. **IAP amount coupling.** Whether the server validates the obj+0x58 platinum amount
   against its productId price table, or accepts the forged int.
10. **txId dedup + overflow double-record.** Whether the server dedups txId, and
    whether the SendSteamPurchaseRequest overflow path (FUN_03AA5C54 fall-through to
    unaff_x20+0x20) actually records the purchase twice.
11. **Receipt length/discriminator.** Whether the server bounds the receipt length at
    x20+0x38 and whether it requires the x21 discriminator bytes to agree with the
    receipt content.
12. **Voucher format.** Whether the server re-validates the voucher code format after
    the client encodes any in-range ushort verbatim.
13. **ACTk evasion.** Confirm a pure in-memory hook of HashSign/signCtx is not
    file-detectable (CodeHash hashes files only; CFT_EditedFile fires on an on-disk
    patch of libil2cpp.so/classes.dex, not a memory hook).
14. **sendDeleteNumberOfItem.** The export at 0x026CB5B0 is an empty stub; the genuine
    count-carrying sender is thunked/inlined away — disassemble the exact range
    0x026CB5B0-0x026CB650 and separate it from the FUN_026cb0c4 merge (Phase-11 open
    item 5) to recover the delete-count wire field.
15. **Bank/trade/mail senders.** bank-trade (all five), SendMail, SentTakeAttachments,
    SendTakeAttachmentsFromAllMails, SendReturnMail, and StartBundledOfferPurchase are
    stubs/thunks/panel-builders with no wire field in the decompilation — hook the
    real senders at runtime (or disassemble thunk_FUN_023ADFA8 at 0x023ADFA8) to
    recover their client ints.

### Artifact caveats (from this phase)

- `requestBuyItem`/`requestSellItem` bodies are corrupt across all 9 out-dirs (dump the
  adjacent destructor FUN_0241e264 or a 1-instruction thunk); body-level bounds are
  unobservable either way.
- `sendDeleteNumberOfItem_026CB5B0.c`, `sendTradeMoney_0241FCC4.c`,
  `processTradeScreenUpdate_0241EEF8.c` are empty stubs (`return;`).
- `StartBundledOfferPurchase_026573E8.c` is a single thunk tail-call.
- `CharDataWriter_0266D5F0.c` is mislabeled; it is HashSignWorker.
- `sendCraftInterrupt` and `ProcessCraftMessage` alias the same body at 0x026344A8
  (Phase-11 caveat, re-confirmed).
