# TASK 4 — Java/Android side (jadx) + client-server item/currency layer

Target: com.onethumbmobile.celticheroes v6.16.1 (422), Unity 6000.3.10f1, minSdk 25 / targetSdk 36.
APKs: base.apk (classes.dex 9.0MB, classes2.dex 8.4MB, classes3.dex 7.0MB — all extracted to
C:\Users\PC\Desktop\X\java\). Splits contain no dex.

## Tooling note
- jadx was NOT at C:\tools. The "jadx 0.8.0" of the task = REA's
  C:\Users\PC\.local\share\rea\android\jadx-headless-mcp-0.8.0-all.jar (jadx 1.5.6 lib, MCP stdio server).
  Driven via C:\Users\PC\Desktop\X\java\mcp_drive.py (JSON-RPC over stdio; tools: get_class_source,
  list_classes, search_*, xrefs, manifest). A standalone jadx-1.5.6 CLI download was permission-denied
  (agent-chosen external source); the REA jar was used instead.
- apktool 3.0.3 (scoop) decoded base.apk to java\apktool_out (manifest, res, raw dex; -s so no smali).
- Ghidra batch 21 (tools\decomp_iap.py) decompiled 28 targets to ghidra-out21\ — bodies often
  misaligned (unaff_ regs); ground-truth disassembly via capstone in java\disasm.py
  (outputs java\src\disasm_iap*.txt, disasm_processCommand.txt, disasm_handleMessage.txt).
  libil2cpp.so exec segment: file_offset = RVA - 0x4000.

## Package inventory (15,270 classes, all 3 dex)
Top packages: com.google 7352 (firebase/auth/messaging/appcheck/crashlytics/remoteconfig, gms,
protobuf, zxing), com.fyber 2759 (FairBid 3.68.0 + marketplace-sdk 8.4.7 ads), com.json 655,
kotlinx.coroutines 510, com.facebook 410 (FB SDK, app fb655095301353584), androidx 352+,
org.checkerframework 317, kotlinx.serialization 292, com.unity3d 267 (UnityPlayer + downloader),
androidx.credentials 172, com.android 152 (billingclient 8.3.0: 146 classes), com.iab 137 (TCF),
kotlin 134, com.digitalturbine 44 (Ignite), net.codestage 8 (ACTk anti-cheat native routines),
com.zendesk 7 (support SDK). com.onethumbmobile: only R. NO UnityIAP/prime31/xmpp/ubiety/demilib/
p31/smack classes in Java — all game logic + IAP C# live in libil2cpp (UnityEngine.Purchasing 4.15.1,
GoogleBilling impl, 392 stubs in dump2\cs\il2cpp.cs). Manifest keeps a vestigial
com.prime31.GoogleIABProxyActivity entry (no classes).

## IAP purchase / verify / restore flow (the replay surface)
Stack: C# Unity IAP 4.15.1 (GooglePlayStore, C#-side JNI) -> com.android.billingclient 8.3.0
(ProxyBillingActivity/V2, queries com.android.vending.billing.InAppBillingService +
BillingOverrideService) -> Google Play. No Java-side receipt handling.

1. UI (CUI_ItemShop.CompletePurchasePressed 0x2537DF0; StartPlatinumPurchase 0x26573E8;
   StartBundledOfferPurchase 0x2657704) -> InAppPurchaseManager.BeginPurchase(productId) 0x26A5B04
   -> controller.InitiatePurchase(product).
2. InAppPurchaseManager.ProcessPurchase 0x26A5D24: fires PurchaseSuccessfulEvent,
   SendIapFlowReport(concat), returns 1 = PurchaseProcessingResult.CompletePendingMessage.
3. CController lambda _InitialisePurchaseManager_b__358_1 0x23C5A28 ->
   CH_ItemShopNetworkHandler.RequestVerifyIapPurchase(product) 0x241B25C:
   createMessage(19001 IapReceipt) then Write: product.definition.id, product.metadata,
   product.receipt (base64 string), product.transactionID, product.definition.amount (float->string),
   NM m_currentWorldId (varint). SendMessage(rel=0x43). Then SendIapFlowReport(id+txId).
   => CLIENT SENDS THE RAW GOOGLE RECEIPT + TRANSACTION ID TO THE GAME SERVER (cmd 19001).
4. Server reply cmd 19002 IapConfirmation -> NetworkManager.processCommand 0x26B502C dispatch
   (0x26B6248) -> ProcessIapConfirmation 0x26C35D4: reads varint resultCode, byte hasMsg,
   optional msg, productId, transactionId; if productId non-empty -> InAppPurchaseManager
   .ConsumePurchase(productId) 0x26A5E50 (controller.ConsumeProduct -> Google consume);
   fires event with (txId, productId); SendIapFlowReport; UI refresh.
5. InAppPurchaseManager.OnInitialized 0x26A5FE4 -> ConsumeAllProducts 0x26A60D8: consumes EVERY
   product with a definitionID at init (restore path = blanket consume, no server check).
6. RequestProcessIapPurchase 0x241B4B8 (cmd 19003 IapReceiptGooglePlay; same field layout +
   product.transactionID at +0x40) has NO direct callers — only a pointer-table ref at 0x87CE20
   (reflection/delegate). Likely dead or invoked via Unity IAP pending-purchase callback.
7. SendIapFlowReport 0x26CD0B8 -> String.Format -> SendErrorReport 0x26B4FDC (telemetry channel).

Dupe-relevant: dedup key is the Google transactionId sent in 19001; client never checks it locally
and re-sends on every ProcessPurchase; consumption happens only AFTER server 19002. A replayed
19001 (same txId/receipt) or a duplicated PurchaseSuccessfulEvent is the attack surface — server
must dedup txId. Also ConsumeAllProducts at init can consume purchases the server hasn't credited.

Item-shop (platinum) purchase: requestBuyItemShopItem 0x241A9F0 -> createMessage(18001 ItemShop),
WriteVariableInt32(2 ITM_BUY_ITEM_REQUEST), stockID, number -> SendMessage. Reply dispatch
processItemShopMessage 0x241AA80: sub 1 -> processItemShopReply 0x241AB00, sub 3 ->
processItemShopPurchase 0x241AEB0 (ReadByte status, ReadString msg, ReadVariableInt32 stockID;
status==1 -> readInventoryWithMoney 0x26C6118), sub 4 -> processOpenItemShop 0x241B140.

## Login / bootstrap
- World list: HTTPS "worldlist.aspx?cver=" (+ "worldlist.aspx?uname=" variant) — strings in
  global-metadata.dat; result parsed into CWorldData (m_worldID, m_worldName, m_IPAddress,
  m_portNo, m_statusCode, m_loginAvailable, m_blocked, m_private, m_hostname, m_IPAddressForHost,
  m_global_server_zone) held in NetworkManager.m_worldList. CWorldData ctor 0x24138F4 called from
  0x26B22B8 (setSelectedWorld region 0x26B2BDC).
- Status pages: https://www.celtic-heroes.com/display_server_status_popup,
  .../server_status_unity_live. Patch server: "Connecting To Patch Server", patchManifest.txt
  (CPatcher 0x23DB180, mostly thunks). getConnectToPatchUrl 0x26B1604 builds from
  controller field 0x320 (platform switch at +0xA8 -> url at +0x18/+0xA0/+0xB0).
- connect() 0x26B114C: NetClient (ENet-like "Net*" lib: NetClient/NetConnection/NetBuffer/
  NetAESEncryption/NetBigInteger) .Connect(prefix + world address string).
- Handshake: VersionCheck cmd 0 -> Login 10001 via SendLoginMessage 0x26C9A10:
  WriteVariableUInt32(loginType), Write(username), if accessToken: Concat+hashString 0x26C9948
  -> Write(password hash), Write(1), getAnalyticsString, varint, device fields; LoginReply 10002
  sets m_sessionID (uint, NM+0x118), m_loggedIn.
- EVERY outgoing message signed: HashSign 0x26B0FEC = HMACSHA256 (NetworkManager.MessageSignHashAlg
  field 0x90).ComputeHash(String.Format(fmt, m_sessionID, commandType)) — session-id + cmd-type
  signed per message.
- SendChecksumFailure 0x26CD32C exists (checksum failure reporting).

## XMPP layer
NONE. No xmpp/ubiety/demilib/p31/smack/openfire/ivy classes in Java or C#. Transport is the custom
TCP Net* protocol above. 15 CH_*NetworkHandler classes hang off NetworkManager (fields 0x18-0x70):
Trade, Voucher, PVP, Party, Clan, Friend, Shop, Mail, ItemShop, TokenVendor, Barbershop,
AuctionHouse, Factions, Crafting, DailyReward. NetworkCommandType enum (0x26B...): VersionCheck 0/1,
Login 10001..CreateAccount 10006, global-server cmds 11001-11011, character 12001-12024,
game 13001+, Barbershop 16009, Mail 17012, Trade 17013, Voucher 17014, ItemShop 18001-18004,
BundledOfferPurchase 18008/9, IapReceipt 19001, IapConfirmation 19002, IapReceiptGooglePlay 19003,
AttemptPremiumPurchase 19004, PlatinumBundleInfo 19005, SteamPurchase 19006-8, OpenWebShop 19009,
offerwall 21009-21015, TokenVendor 23006.

## Java-side extras
- UnityPlayerActivity (com.unity3d.player, classes3.dex): standard lifecycle forwarder, no custom
  logic; updateUnityCommandLineArguments is identity.
- Firebase: auth, storage, remote config, crashlytics, messaging, AppCheck (PlayIntegrity) —
  firebase_messaging_installation_id_enabled=true. FB app id fb655095301353584, client token
  01c06022cd66eefa31bca1768a05971a.
- CodeStage ACTk (net.codestage.actk.androidnative) — anti-cheat toolkit native routines present.
- usesCleartextTraffic=true; asset-delivery splits enabled; billing.properties present.

## Artifacts
- C:\Users\PC\Desktop\X\java\{classes.dex,classes2.dex,classes3.dex} (extracted)
- C:\Users\PC\Desktop\X\java\apktool_out\ (manifest/res/raw dex)
- C:\Users\PC\Desktop\X\java\mcp_drive.py, disasm.py, src\disasm_iap*.txt, src\disasm_processCommand.txt,
  src\disasm_handleMessage.txt, src\manifest_full.txt, src\all_classes.txt, src\UnityPlayerActivity.java
- C:\Users\PC\Desktop\X\ghidra-out21\ (28 decompiles, partially misaligned — prefer disasm files)
- C:\Users\PC\Desktop\X\tools\decomp_iap.py, decomp_iap_log.txt