# Dupe Glitch Analysis — Phase 13 (2026-12-22): RAW-DISASM GROUND TRUTH (no Ghidra)

Delta against Phase 12. Method changed: instead of trusting Ghidra function
creation (which picked wrong/corrupt bodies for 5 of 7 senders), disassembled
the exact method ranges from `dump2/cs/il2cpp.cs` directly from
`probe/libil2cpp.so` with capstone 5.0.9 (ELF PT_LOAD RVA->offset mapping,
`disasm_raw.py` / `disasm_raw2.py` -> `raw_disasm.txt`). Writers identified
from `il2cpp.cs`: `0x24c78a4` = `NetOutgoingMessage.WriteVariableInt32`,
`0x24c6f80` = `Write(byte)`, `0x24c7850` = `WriteVariableUInt32`,
`0x26c5b18` = `NetworkManager.createMessage(cmd)`.

## S1 — Verdict corrections (Phase 12 "no wire sender" was an artifact)

Phase 12 called sendBankMessage / sendTradeItem / sendTradeMoney /
sendItemSwap / requestUseItem / sendDeleteNumberOfItem UNKNOWN (empty stubs /
panel builders). All are real, straight-line senders that save the client
quantity into a callee-saved register and write it with **zero cmp/tst/sub
touching that register before the write** (verified per-function in
`disasm_raw2.py` output: "compares/tests touching qty reg: NONE").

## S2 — Wire layouts (field order = write order, all varint Int32 unless noted)

| Sender | RVA | cmd | Wire fields in order |
|---|---|---|---|
| requestBuyItem | 0x241E3E4 | 0x4654 = 18004 PurchaseItem | `[npc_id][shop_id][templateID][number]` — number = saved w20, written last, no bound |
| requestSellItem | 0x241E5B0 | 0x4655 = 18005 SellItem | `[npc_id][shop_id][GetTemplateID(item)][item+0x2C = m_ServerInventoryID][number]` — number = saved w20, no bound (real stack m_number@+0x1C is never read) |
| sendDeleteNumberOfItem | 0x26CB5B0 | 0x3a9e = 15006 DeleteItem | `[GetTemplateID(item)][item+0x2C = m_ServerInventoryID][count]` — count = saved w21, no bound |
| sendTradeItem | 0x241FBF4 | 0x4275 = 17013 TradeMessage | `[sub-op 4][byte 0][byte transferToTrade&1][template_id][server_id][quantity]` — quantity = saved w20, no bound |
| sendTradeMoney | 0x241FCC4 | 0x4275 = 17013 | `[sub-op 4][byte 1][coins]` — coins = saved w21, no bound |
| sendBankMessage | 0x26CB720 | 0x4656 = 18006 BankingMessage, or 0x4e21 = 20001 ClanBanking (selected by isClanBank&1) | `[byte 1][byte transferToBank&1][inventory_id][template_id][quantity][byte 0]` — quantity = saved w21, no bound. bankTransfer only gates a branch @0x26cb764; isClanBank selects cmd only, no payload byte |
| requestUseItem | 0x26CB650 | 0x3aa4 = 15012 UseItem | `[itemno][targetType][mobServerID as UInt32]` |

All seven end `b #0x24c87b8` (shared send tail) with a `bl #0x224b518`
null-check guard. Common shape: `createMessage(cmd)` -> field writes ->
send tail. No nonce, no dedup key, no clamp anywhere in any of the seven.

## S3 — Consequence for the board

- Trick #1 (sell number=999999) and #2 (buy number=999999): **confirmed
  TRUSTED-AT-SEND at the byte level**, not just inferred from a corrupt body.
  Frida hook in `frida/sell_trick.js` (args[4] = number) is correct.
- New concrete trick from this phase: **delete-count over-delete**
  (`sendDeleteNumberOfItem`, cmd 15006): set count > real stack; server
  either clamps (no dupe) or deletes/credits by count (stack desync, same
  family as #8). Hook target: RVA 0x26CB5B0, args[2] = count.
- #1 Trade race and #2 Bank race are now byte-level confirmed as
  client-quantity senders (sub-op 4 = SelfUpdateTradeSlot family).
- Phase 12's remaining open items (bank/trade/mail sender recovery, S6 #15)
  are resolved for bank/trade/use/delete. Mail senders still stub-only
  in Ghidra (SentTakeAttachmentsFromMail etc.) — next raw-disasm batch.

## S4 — Tooling unblocked this session

- Cpp2IL 2022.1.0-pre-release.21 (2026-02-22, `cpp2il-v39/`) parses metadata
  v39 cleanly in ~9s with `--force-binary-path probe/libil2cpp.so
  --force-metadata-path "Decrypted Metadata/base/global-metadata.dat"
  --force-unity-version 6000.3.10f1`. `--output-as diffable-cs` gives
  signatures + classes only (empty bodies). `--output-as dll_il_recovery`
  run pending -> `cpp2il-ilrec/`.
- Decrypted metadata verified: `global-metadata.dat` magic `0xFAB11BAF`,
  version 39, byte-identical in `Desktop/Decrypted Metadata/base/` and
  `X/probe/`. HANDOFF task #9 (decryptor GUI C# extraction) superseded by
  Cpp2IL diffable-cs — signatures cross-checked against `dump2/cs/il2cpp.cs`:
  requestBuyItem/requestSellItem in `CH_ShopNetworkHandler`, sendTradeItem
  in `CH_TradeNetworkHandler`, sendBankMessage/sendDeleteNumberOfItem in
  `NetworkManager`. All RVAs agree.
- Python venv: `X/.venv-hunt` (uv, CPython 3.12.10) with capstone 5.0.9,
  frida 17.32.1 + frida-tools (CLI on `.venv-hunt/Scripts/frida`).
  No device attached; LDPlayer 9 (`C:/LDPlayer/LDPlayer9`) did not start
  from `dnplayer.exe`/`dnconsole.exe` via bash/cmd in this session —
  launch from the LDPlayer console GUI, then `adb devices` should show
  emulator-5554 (x86_64/Houdini: frida x86_64 server only, ARM libil2cpp
  still needs an ARM64-native target per `dupe_test_script.md`).

## S5 — Batch 2 (same method): mail + AH senders

- SentTakeAttachmentsFromMail 0x241BCBC: cmd 0x4274 (17012 MailMessage),
  `[sub-op 9][mailID]` — 29 insns, no clamp on mailID.
- SendReturnMail 0x241BD38: cmd 0x4274, `[sub-op 8][mailID]` — same shape.
- SendMail 0x241B83C: cmd 0x4274, `[sub-op 11][...draft fields...]` (130 insns,
  writes cost/recipient/draft fields incl. item+0x20 and -1 sentinels).
- SendCreateListingMessage 0x2633808: cmd 0x59db (23003 AuctionHouse),
  `[sub-op 1][GetTemplateID(item)][item+0x2C = m_ServerInventoryID]
  [itemQuantity w25][item+0x18 = m_remainingCharges][duration w23][...]
  [startingBid w21][buyOut w19]` — itemQuantity/bid/buyout are bare saved
  regs, no compare in the 94-insn body (matches Phase 12 trick #3/#4).
- SendPlaceBidMessage 0x2633980: cmd 0x59db, `[sub-op][listingID w22]
  [...][bidAmount w19]` — no floor check.
- SendBuyOutMessage 0x2633A7C: cmd 0x59db, `[sub-op][listingID w21][...]`
  — no in-flight/dedup state read.

## S6 — Next

1. If `dll_il_recovery` produced bodies, diff against capstone layouts.
2. Device: ARM64-native target -> `sell_trick.js` (trick #1), then a new
   one-shot delete-count hook (args[2]=999999 on 0x26CB5B0).
