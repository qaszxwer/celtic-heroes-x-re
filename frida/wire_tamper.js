/* One-shot wire tamper: hook libc sendto + sendmsg.
 * Packet: [5B Lidgren hdr][cmd varint][32B HMAC sig][sessionID u32 LE][payload varints]
 * Buy 18004: [npc][shop][template][number]  Sell 18005: [npc][shop][template][serverID][number]
 * First buy/sell packet only: number -> 999999.
 */
'use strict';
const FAKE = 999999;
let forced = false;
let dbgCount = 0;

function readVarint(b, i) {
  let v = 0, shift = 0;
  while (true) {
    const x = b[i]; i++;
    v |= (x & 0x7f) << shift;
    if (!(x & 0x80)) return [v, i];
    shift += 7;
  }
}
function encVarint(n) {
  const out = [];
  do { let b = n & 0x7f; n >>= 7; if (n) b |= 0x80; out.push(b); } while (n);
  return out;
}

function tamperBytes(bytes) {
  if (forced || bytes.length <= 8 || bytes[0] !== 0x43) return null;
  const [cmd, ci] = readVarint(bytes, 5);
  if (cmd !== 18004 && cmd !== 18005) return null;
  let i = ci + 32 + 4;
  const fields = [];
  for (let k = 0; k < (cmd === 18004 ? 3 : 4); k++) {
    const [v, ni] = readVarint(bytes, i); fields.push(v); i = ni;
  }
  const [origNum, ni] = readVarint(bytes, i);
  const tail = bytes.slice(ni);
  const nb = encVarint(FAKE);
  const newBuf = new Uint8Array(bytes.length + nb.length - (ni - i));
  newBuf.set(bytes.subarray(0, i), 0);
  newBuf.set(nb, i);
  newBuf.set(tail, i + nb.length);
  forced = true;
  console.log('[tamper] FIRST ' + (cmd === 18004 ? 'BUY' : 'SELL') +
    ' npc=' + fields[0] + ' shop=' + fields[1] + ' template=' + fields[2] +
    (cmd === 18005 ? ' serverID=' + fields[3] : '') +
    ' orig_number=' + origNum + ' -> ' + FAKE +
    ' (len ' + bytes.length + ' -> ' + newBuf.length + ')');
  return newBuf;
}

function attachSendto() {
  const sendto = Process.getModuleByName('libc.so').getExportByName('sendto');
  Interceptor.attach(sendto, {
    onEnter(args) {
      try {
        if (forced) return;
        const len = args[2].toUInt32();
        if (dbgCount < 3) { dbgCount++; console.log('[dbg] sendto len=' + len); }
        if (len <= 45) return;
        const bytes = new Uint8Array(args[1].readByteArray(len));
        const nb = tamperBytes(bytes);
        if (nb) {
          const mp = Memory.alloc(nb.length);
          mp.writeByteArray(nb.buffer);
          args[1] = mp; args[2] = ptr(nb.length);
        }
      } catch (e) { console.log('[tamper] sendto err: ' + e); }
    }
  });
  console.log('[tamper] sendto attached');
}

function attachSendmsg() {
  try {
    const sendmsg = Process.getModuleByName('libc.so').getExportByName('sendmsg');
    Interceptor.attach(sendmsg, {
      onEnter(args) {
        try {
          if (forced) return;
          // msghdr: msg_iov at +0x18 (x86_64), iov_base +0x0, iov_len +0x8
          const msg = args[1];
          const iov = msg.add(0x18).readPointer();
          if (iov.isNull()) return;
          const base = iov.readPointer();
          const len = iov.add(8).readU64().toNumber();
          if (dbgCount < 3) { dbgCount++; console.log('[dbg] sendmsg len=' + len); }
          if (len <= 45) return;
          const bytes = new Uint8Array(base.readByteArray(len));
          const nb = tamperBytes(bytes);
          if (nb) {
            const mp = Memory.alloc(nb.length);
            mp.writeByteArray(nb.buffer);
            iov.writePointer(mp);
            iov.add(8).writeU64(nb.length);
            console.log('[tamper] rebuilt via sendmsg');
          }
        } catch (e) { console.log('[tamper] sendmsg err: ' + e); }
      }
    });
    console.log('[tamper] sendmsg attached');
  } catch (e) { console.log('[tamper] sendmsg hook failed: ' + e); }
}

attachSendto();
attachSendmsg();
