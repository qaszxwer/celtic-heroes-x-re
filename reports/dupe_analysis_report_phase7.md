# Dupe Glitch Analysis — Phase 7 (2026-12-19): full-picture pass

Phase 7 ran five parallel deep-dives: REA metadata/APK passes, UnityPy asset
extraction, Java-side jadx, pipeline-helper decompiles + caller xrefs, and a
Cpp2IL body recovery (blocked pending user approval — see §6).

## 1. REA metadata + APK passes (`rea_pass/`)

- **global-metadata.dat** (13,135,176 B, v39, sha256 d18416ed…): 112 assemblies,
  **16,159 types, 115,696 methods, 73,545 fields, 20,092 properties, 21,893 string
  literals**. Game code in `Assembly-CSharp.dll`; SDKs: Firebase, Facebook,
  Unity.Purchasing, Zendesk, IronSource, DOTween, sqlitekit, Newtonsoft, ACTk.
- Binary address-link fails deterministically (`code-gen-modules-not-found`);
  metadata-only run succeeded; 307 game-assembly types extracted with full
  method/field lists → `rea_pass/metadata_game_names.{json,txt}`.
- **APK**: com.onethumbmobile.celticheroes **v6.16.1 (422)**, minSdk 25,
  targetSdk 36; 15,270 classes; 66 manifest components (11 exported);
  permissions incl. BILLING, AD_ID, C2D_MESSAGE.
- **Signature**: all splits signed by one identity — O=One Thumb Mobile Ltd,
  RSA, serial 33A97DFE, cert fp 66bf5212…d7 (2014→2064). base v2+v3,
  DataAssetPack also v1 (bundletool).
- **REA MCP registered** (user scope, `npx -y rea-agents@7.1.0 mcp`, health ✔;
  needs restart to appear in-session). CLI subcommands work now:
  `inspect-il2cpp-metadata`, `inspect-android-package`, `inspect-apk-signature`.

## 2. Unity assets — the content layer (`assets/`)

- **text.db** (7 MB SQLite, StreamingAssets): `item_templates` **31,293 rows**
  (ID space 100% identical to item_list.txt), `quest_templates` 2,715 (26 daily
  quests, repeatable=2), `quest_stage_templates` 6,874 (completion_type decodes
  via QuestCompletionType MobKill=0…MobSetKill=12).
- **textfiles bundle** (1,283 TextAssets): `item_list.txt` (31,293 × 43 fields —
  full client ItemTemplate export; col16=ImportantItem, col34=9999 max stack),
  `auction_house_params.txt` (durations 2/12/24/48 h, multipliers .01/.02/.04,
  **minimum_deposit=50**, free listings 5, **max listings 30**, min bid increase
  1.05, **sales_tax 0.95**), `in_app_items.txt` (platinum…platinum6),
  class starting equipment, 928 conversations, mob/skill/status tables.
- **network_commands.txt**: full `NetworkCommandType` enum. Item/currency-relevant:
  DailyRewardMessage **13039** (payload = list of DailyRewardContainer{ItemID,
  Quantity, StepId, IsPriorityReward}), VoucherMessage **17014**, ItemShop
  **18001** (ITM_OPEN_ITEM_SHOP_MYSTERY_CHEST=**4**), PurchaseItem 18004,
  SellItem 18005, Banking 18006/7, Trade 17013, Mail 17012, CurrencyInfo
  **15021** (ECurrencyInfoType Platinum=1), TokenVendor **23006**, BundledOffer
  18008/9, IapReceipt **19001** / IapConfirmation **19002** / 19003 /
  AttemptPremiumPurchase 19004 / PlatinumBundleInfo 19005 / Steam 19006-8,
  offerwall 21009-21015, LivingCalendar 21016/17, Tarot 21030, BountyBoard
  23004, AuctionHouse 23003, PickupItem 13015, UseItem 15012.
- **92 chest/mystery items** identified (23633 MacLir's, 36762, 35505 Ancient
  Beltane, 50122 Spooky, 50657 Icebound, 51502 Phoenix, 52521 Legacy, 53345
  Frostbound…). Opening routes: ItemShop subtype 4 or UseItem; loot tables
  server-side.
- **VoucherCampaign** confirmed server-side only: no codes/campaigns in client
  assets; client sends the typed code. Fields: UsesPerAccount, TotalUsagesOfAVoucher,
  Items List<KVP<int,int>>, CampaignCodes, AllowedServers, Min/MaxCharLevel.
- Data model mapped: BalanceProject holds Shops/PremiumShop/GlobalOffer/
  SpecialOfferTemplates/ItemCooldowns/LootTables/LootSets/TokenVendors/Vouchers/
  LivingCalendarTracks/TarotTemplates/AuctionHouseConfig/AchievementTemplates.
- ghidra-out21 gained 16 more bodies (voucher send/recv, currency, token vendor,
  AH init/process/send) — all wrapper-level, wire logic in runtime helpers.

## 3. Java side (`java/TASK4_JAVA_REPORT.md`)

- 3 dex (24.4 MB), 15,270 classes: com.google 7352 (Firebase), com.fyber 2759,
  com.facebook 410, billingclient **8.3.0**, **net.codestage ACTk anti-cheat**,
  com.iab 137. **No UnityIAP/XMPP/ubiety/demilib/p31 Java classes** — all game +
  IAP logic is IL2CPP C# (UnityEngine.Purchasing 4.15.1 GoogleBilling).
- **IAP flow (replay surface)**: CompletePurchasePressed 0x2537DF0 /
  StartPlatinumPurchase 0x26573E8 → InAppPurchaseManager.BeginPurchase 0x26A5B04
  → Unity IAP → ProcessPurchase 0x26A5D24 fires PurchaseSuccessfulEvent,
  CompletePendingMessage(1) → RequestVerifyIapPurchase 0x241B25C sends
  **cmd 19001 IapReceipt** with product id, metadata, **base64 receipt,
  transactionID, amount**, worldId. Server replies **19002 IapConfirmation** →
  ProcessIapConfirmation 0x26C35D4 → ConsumePurchase 0x26A5E50 (Google consume).
  **Client never checks transactionId locally; re-sends 19001 on every
  ProcessPurchase; consumption only after server 19002.** OnInitialized →
  ConsumeAllProducts 0x26A60D8 blanket-consumes all products (no server check).
  RequestProcessIapPurchase 0x241B4B8 (19003) has no direct callers (dead/reflection).
- **Login/bootstrap**: HTTPS `worldlist.aspx?cver=` → List<CWorldData> (worldID,
  IPAddress, portNo, …) → connect() 0x26B114C → NetClient (custom TCP Net* lib,
  NetAESEncryption — **no XMPP**). VersionCheck cmd 0 → SendLoginMessage 0x26C9A10
  (10001: loginType, username, hashed password, device fields) → LoginReply
  10002 sets **m_sessionID** (NM+0x118). SendChecksumFailure 0x26CD32C exists.

## 4. Pipeline helpers + signing chain (`ghidra-out21/`, `CALLERS.txt`)

- **FUN_026E3C5C `msgBuilder`** (937 callers), **FUN_02700B24 `msgBuilder2`**
  (483), **FUN_02704C64 `msgBuilder3`** (250) — pure message-object field
  initializers (+0x10=cmd, +0x20=payload, …). Not signers.
- **FUN_0243C3CC = libunwind `_Unwind_Resume`** — NOT network dispatch (README
  claim corrected). **FUN_026F219C = RectTransform sizeDelta writer** — NOT a
  socket send. Both prior labels were wrong.
- **signCtx FUN_03ADFC04** (1,596 callers) attaches a context/key object pointer
  to the message ctx slot. HashSignWorker (FUN_0266D5F0, 37 callers incl.
  NetworkManager@0x26B1038) → allocThunk + signCtx + msgBuilder(flags=0x80).
- **Key material**: statics 0x51D6DE8/0x51B30A8/0x51BF748 are runtime-initialized
  il2cpp objects — **no static key bytes**; **no SHA-256 constants** (H0/H1/K0)
  in libil2cpp.so or libmain.so (MD5 init vector at 0xD2D370, SHA-1 C at
  0xD2CF98). Java-side report resolves the formula:
  **HashSign = HMACSHA256(Format(fmt, m_sessionID, commandType))** with
  MessageSignHashAlg at NM+0x90 — the key is **session-derived and runtime
  extractable** (frida), enabling blind replay of any signed command.
- **Caller xrefs** (raw B/BL tail-call scan): sendTradeItem ← 0x25448F4/0x2544D9C;
  sendBankMessage ← 0x25151BC, 0x2516C0C/0x2516DA0; RequestReward ← 0x26B8DFC
  (NetworkManager region); requestBuyItemShopItem ← 0x2657134/0x2657FD8;
  SentTakeAttachmentsFromMail ← 0x241BD34/0x2482AB4. Full lists: CALLERS.txt.

## 5. New dupe candidates (board now 15)

| # | Candidate | Evidence |
|---|---|---|
| 13 | **IAP receipt replay (19001)** | client never dedups transactionId; re-sends on every ProcessPurchase; consume only after 19002 → replayed 19001 or duplicated success event double-grants platinum |
| 14 | **ConsumeAllProducts on init** | blanket-consume with no server check (restore path) |
| 15 | **Session-derived HMAC key** | HMACSHA256(fmt, m_sessionID, cmd) — frida-extract key ⇒ blind replay of ANY command (master key for all tests) |
| 16 | **DailyReward 13039 reply double-apply** | payload = DailyRewardContainer list; RewardRecievedReply applies without dedup |
| 17 | **TokenVendor 23006 quantity** | SendPurchaseItemRequest(vendorId, stockId, **quantity**) client-typed |

Plus corrections: FUN_0243C3CC/FUN_026F219C relabeled; AH economy constants
(min deposit 50, tax 0.95, max 30 listings) now known for test design.

## 6. Blocked / open

- **Mystery-chest sender RESOLVED:** xrefs show `requestBuyItemShopItem` ← 0x2657134,
  which lies inside `CUI_ItemShop.BuyItem(int itemID)` (0x2657090–0x2657168). The
  chest is opened by **buying its stockID** via ItemShop 18001 sub 2
  (ITM_BUY_ITEM_REQUEST); the server replies sub 4 (ITM_OPEN_ITEM_SHOP_MYSTERY_CHEST)
  → `processOpenItemShop`. Race = spam BuyItem on a chest stockID before the sub-4
  reply lands. GUIMagicBox is purely the reward popup.
- **Cpp2IL body recovery** — run after user approval; results appended in §7.
- In-game confirmation (device + 2 accounts); frida trace script ready at
  `frida/ch_trace.js` (hooks HashSign + 5 senders + 5 reply processors + session
  key dump) — run with `frida -U -f com.onethumbmobile.celticheroes -l ch_trace.js`.

## 7. Cpp2IL body recovery (post-approval)

_(appended when the run completes)_

## Artifacts

`rea_pass/` (metadata, game names, android pkg, signatures, strings), `assets/`
(text.db dumps, network_commands.txt, textfiles/, raw libil2cpp.so), `java/`
(TASK4_JAVA_REPORT.md, dex, apktool_out, disasm), `ghidra-out21/` (28 bodies +
CALLERS.txt + xrefs), tools decomp_b21.py/decomp_b21b.py/decomp_all4.py/
decomp_iap.py, mcp_drive.py, disasm.py.