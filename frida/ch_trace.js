/* Celtic Heroes X — dupe-hunt frida script (frida-il2cpp-bridge or plain frida).
 * Hooks: HashSign (key material), the 5 race senders, reply processors (double-apply watch).
 * Usage: frida -U -f com.onethumbmobile.celticheroes -l ch_trace.js
 *   or attach: frida -U com.onethumbmobile.celticheroes -l ch_trace.js
 * Addresses are RVAs in libil2cpp.so (add module base).
 */
'use strict';

const RVAS = {
  HashSign:            0x26B0FEC,
  HashSignWorker:      0x266D5F0,
  sendTradeItem:       0x241FBF4,
  sendBankMessage:     0x26CB720,
  RequestReward:       0x2634E30,
  requestBuyItemShopItem: 0x241A9F0,
  SentTakeAttachmentsFromMail: 0x241BCBC,
  processBankMessageReply:   0x26BF004,
  processPickupItemReply:    0x26BB754,
  processUseItemReply:       0x26BC2F0,
  ProcessIapConfirmation:    0x26C35D4,
  ProcessCurrencyInfoUpdate: 0x26C29C4,
};

function base() {
  const m = Process.findModuleByName('libil2cpp.so');
  return m.base;
}

function hookRva(name, off, impl) {
  const b = base();
  const p = b.add(off);
  try {
    Interceptor.attach(p, impl);
    console.log('[ch] hooked ' + name + ' @ ' + p);
  } catch (e) {
    console.log('[ch] FAIL ' + name + ': ' + e);
  }
}

// 1. HashSign — log command type + first bytes of key context
hookRva('HashSign', RVAS.HashSign, function (args) {
  // NetworkManager.HashSign(NetworkCommandType commandType) — x0=this, w1=cmd
  console.log('[HashSign] cmd=' + args[1].toInt32());
});

// 2. Senders — log client-chosen quantities/ids
hookRva('sendTradeItem', RVAS.sendTradeItem, function (args) {
  // (bool transferToTrade, int template_id, int server_id, int quantity)
  console.log('[sendTradeItem] transfer=' + args[1].toInt32() +
    ' template=' + args[2].toInt32() + ' serverId=' + args[3].toInt32() +
    ' qty=' + args[4].toInt32());
});
hookRva('sendBankMessage', RVAS.sendBankMessage, function (args) {
  // (bool bankTransfer, bool transferToBank, int invId, int templateId, int qty, bool isClan)
  console.log('[sendBankMessage] xfer=' + args[1].toInt32() + ' toBank=' + args[2].toInt32() +
    ' inv=' + args[3].toInt32() + ' tpl=' + args[4].toInt32() + ' qty=' + args[5].toInt32() +
    ' clan=' + args[6].toInt32());
});
hookRva('RequestReward', RVAS.RequestReward, function (args) {
  console.log('[RequestReward] fired');
});
hookRva('requestBuyItemShopItem', RVAS.requestBuyItemShopItem, function (args) {
  console.log('[requestBuyItemShopItem] stockId=' + args[2].toInt32() + ' number=' + args[3].toInt32());
});
hookRva('SentTakeAttachmentsFromMail', RVAS.SentTakeAttachmentsFromMail, function (args) {
  console.log('[SentTakeAttachmentsFromMail] mailId=' + args[1].toInt32());
});

// 3. Reply processors — watch for double-apply (same item appended twice)
hookRva('processBankMessageReply', RVAS.processBankMessageReply, function (args) {
  console.log('[processBankMessageReply] @ ' + Thread.backtrace(this.context, Backtracer.ACCURATE)
    .map(DebugSymbol.fromAddress).slice(0, 4).join(' | '));
});
hookRva('processPickupItemReply', RVAS.processPickupItemReply, function (args) {
  console.log('[processPickupItemReply] @ ' + Thread.backtrace(this.context, Backtracer.ACCURATE)
    .map(DebugSymbol.fromAddress).slice(0, 4).join(' | '));
});
hookRva('ProcessIapConfirmation', RVAS.ProcessIapConfirmation, function (args) {
  console.log('[ProcessIapConfirmation] fired — watch for repeat transactionId');
});
hookRva('ProcessCurrencyInfoUpdate', RVAS.ProcessCurrencyInfoUpdate, function (args) {
  console.log('[ProcessCurrencyInfoUpdate] fired');
});

// 4. Session key dump — NM+0x118 = m_sessionID, NM+0x90 = MessageSignHashAlg
//    Find NetworkManager instance via il2cpp if bridge available; else scan.
setTimeout(function () {
  try {
    const bridge = require('frida-il2cpp-bridge');
    const nm = bridge.Image.findClass('NetworkManager');
    if (nm) {
      console.log('[ch] NetworkManager found, instances via bridge...');
    }
  } catch (e) { /* bridge optional */ }
}, 2000);

console.log('[ch] hooks installed at ' + base());