# Dupe Glitch Analysis — Celtic Heroes Mobile (Desktop\X APK set)

**Date:** 2026-12-13
**Target:** 4 split APKs (base + UnityDataAssetPack + UnityStreamingAssetsPack + config.arm64_v8a)
**Engine:** Unity 6000.3.10f1 / 6000.3.27f2, **IL2CPP** (libil2cpp.so 86.7 MB, stripped), **Mirror** networking (NetClient/NetIncomingMessage), messages **HMAC-SHA256 signed per command** (`NetworkManager.HashSign(NetworkCommandType)`).
**Game assemblies:** Assembly-CSharp, MTE_script, DemiLib + Ubiety (XMPP), P31RestKit, Google.Protobuf, sqlitekit.
**Namespace confirmed:** `CelticHeroesGUI`, `CH_*` handlers, "Dal Ri" world strings → Celtic Heroes Mobile.

## Where things live (for further RE)
- `global-metadata.dat` (13.1 MB, v39): **inside base.apk** at `assets/bin/Data/Managed/Metadata/global-metadata.dat`.
- Full C# stubs with addresses: `dump2/cs/il2cpp.cs` (76,586 methods, RVA→name map in `rva_map.json`).
- Decompiled candidates: `ghidra-out4/` (correct bodies), `ghidra-out7/`, `ghidra-out8/` (thunk-resolved names), `ghidra-out9/` (the 13 former NOFUNC thunks — PickupObject, initiateTrade, requestBuyItemShopItem, BankUI_MoveItem/DropItem, ShopUI_SellItem, and the 7 mail handlers — now force-created + decompiled; mostly IL2CPP wrappers into unnamed runtime helpers).
- Item command IDs (`NetworkCommandType`): PickupItem 13015, UseItem 15012, EquipItem 15001, InventoryItemSwap 15005/15020, DeleteItem 15006, ReplaceItem 15008, PurchaseItem 18004, SellItem 18005, BankingMessage 18006/18007, TradeMessage 17013, MailMessage 17012, AuctionHouse 23003, CraftingMessage 23001, ClanBanking 20001-20006.

## Key client→server item senders (all take CLIENT-supplied ids/quantities)
| Method | RVA | Signature |
|---|---|---|
| sendTradeItem | 0x0241FBF4 | (bool transferToTrade, int template_id, int server_id, **int quantity**) |
| sendTradeMoney | 0x0241FCC4 | (int coins) |
| sendBankMessage | 0x026CB720 | (bool bankTransfer, bool transferToBank, int inventory_id, int template_id, **int quantity**, bool isClanBank) |
| sendDeleteNumberOfItem | 0x026CB5B0 | (CItem item, **int count**) |
| sendItemSwap | 0x026CB20C | (char inventoryType, int id1, int template1, int id2, int template2) |
| requestBuyItem | 0x0241E3E4 | (int templateID, int npc_id, int shop_id, **int number**) |
| requestSellItem | 0x0241E5B0 | (CItem item, int npc_id, int shop_id, **int number**) |
| SendCreateListingMessage | 0x02633808 | (CItem listingItem, **int itemQuantity**, AHDuration, int startingBid, int buyOut) |
| requestUseItem | 0x026CB650 | (int itemno, int mobServerID, int targetType) |
| SentTakeAttachmentsFromMail | 0x0241BCBC | (int mailID) |
| SendTakeAttachmentsFromAllMails | 0x0241BD30 | () |
| SendReturnMail | 0x0241BD38 | (int mailID) |

Item state: `CInventory.m_InventoryItems` (List\<CItem\>), `CItem.m_number` (stack count), `m_ServerInventoryID`, `m_remainingCharges`.

## Ranked dupe candidates

### 1. TRADE WINDOW RACE (strongest)
`CH_TradeNetworkHandler` (0x0241E7B4+). Enum TRADE_MESSAGE: SelfUpdateTradeSlot=4, TradeScreenUpdate=5, SelfToggleTradeReadyButton=6, OtherToggleTradeReadyButton=7, **TradeComplete=8, ClientAcceptTrade=9**. Fields track `m_lastTradeRequestCharacterID/Time/WasReply`; `HW_TRADE_TIME_OUT = 15f`. Client string: "Too many trade requests, please wait a moment".
- `sendTradeItem` sends a client-chosen `quantity` and `server_id`. The ready/complete handshake is async both ways.
- **Race:** move/slot-update items while the other player's TradeComplete/ClientAcceptTrade is in flight, or fire two slot updates back-to-back. If the server applies TradeComplete before the last SelfUpdateTradeSlot, an item can be moved twice or returned to both sides.
- **Test:** two clients trade; A spams adding a stackable item while both hit Ready/Confirm within the 15 s window; check both inventories for doubled stacks.

### 2. BANK TRANSFER RACE
`sendBankMessage` (0x026CB720) — client supplies `quantity`, `inventory_id`, `template_id`, direction flags, clan flag. Client-side guard strings: "Your bank is full. Please remove an item before depositing", "dragged onto self, no change in bank or inventory".
- Bank↔inventory transfer is a client-quantified move with no visible client lock against double-send.
- **Race:** spam the transfer button (or transfer during zoning/reconnect) — two BankingMessage (18006) packets for the same item before the InventoryUpdate (15003) resync lands.
- **Test:** rapid double-tap deposit/withdraw of a stackable; verify bank + inventory counts.

### 3. MAIL ATTACHMENTS
`MailNetworkHandler`: MMT_TakeAttachments=9, MMT_ReturnMessage=8, MMT_SendMessage=11. `SentTakeAttachmentsFromMail(mailID)`, `SendTakeAttachmentsFromAllMails()`, `SendReturnMail(mailID)`, `SendMail(cost, draft, recipient)`.
- **Race:** take attachments and return-to-sender near-simultaneously, or double-tap "take all". If take + return both apply, the attachment can exist in inventory and be returned again.
- **Test:** mail with a stackable; hit TakeAttachments and Return in the same tick; check both sides.

### 4. GROUND ITEM PICKUP RACE
`CGame.PickupObject` (0x02458D54) → PickupItem (13015) → `processPickupItemReply` (0x026BB754). Server drives ItemSpawns/Despawn/Respawn (15009-15011). Loot string: "Item found: {amount0} {itemName1}".
- **Race:** double-tap a drop before Despawn arrives; two PickupItem packets for one spawn. If the server doesn't dedup by spawn id, both replies add the item.
- **Test:** two players (or double-tap) on one mob drop; compare loot to kills.

### 5. USE-ITEM / CONSUMABLE RACE
`requestUseItem` (0x026CB650) → UseItem (15012) → `processUseItemReply` (0x026BC2F0). `AttemptToUseItem` (0x023CEBF0) is the client guard.
- **Race:** fast double-use of a consumable/chest before the reply decrements; charges (`m_remainingCharges`) desync.
- **Test:** spam-use a stackable consumable; check count vs. effects.

### 6. AUCTION HOUSE buyout/cancel race
`SendBuyOutMessage` (0x02633A7C), `SendCancelListingMessage` (0x02633794), `SendPlaceBidMessage` (0x02633980), `SendCreateListingMessage` (0x02633808, client `itemQuantity`).
- **Race:** cancel + buyout (or two bids) in the same window; listing item returned and also sold.
- **Test:** list an item, then fire cancel and buyout from a second account simultaneously.

### 7. RECONNECT RESYNC (systemic)
`NetworkManager.ReconnectPlayerAfterBackground`, `AttemptReconnection`, `WaitForBalanceAndProcess` (buffers messages while downloading balance), `readInventory` (0x026C69D0) resends full inventory on login.
- Any in-flight item action at disconnect/background time can be re-applied after resync, or the buffered queue can double-process a reply.
- **Test:** start a bank/trade transfer, background the app / kill connectivity mid-flight, reconnect, compare counts.

### 8. DELETE-NUMBER-OF-ITEM
`sendDeleteNumberOfItem(CItem, int count)` (0x026CB5B0) — client count. DeleteItem (15006). Over-delete/under-delete desync is a coin/stack dupe if the server trusts count.

## Notes
- Messages are HMAC-SHA256 signed per command type (`HashSign`), so blind replay needs the key (client-side, extractable) — but the races above need **no replay**, just timing.
- No emulator/device was available, so findings are static; each candidate lists an in-game test to confirm.
- In-game confirmation steps: see `dupe_test_script.md` (6 ranked races with exact cmd ids, baseline/compare rules, and a per-trial log table).
- Recompiled 2026-12-13: all 70 target functions now have decompiled bodies (57 in ghidra-out7/8 + 13 in ghidra-out9). The 13 were IL2CPP thunks with no function in ghidra-proj; force-created via CreateFunctionCmd in a transaction and decompiled with the JVM heap capped at 3 GB (JAVA_TOOL_OPTIONS=-Xmx3072m) to avoid the earlier RAM crash. Their callees are unnamed IL2CPP runtime helpers (not in rva_map), so symbolization stops there.