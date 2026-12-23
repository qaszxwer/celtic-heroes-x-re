let n = 0;
function watch(tag, buf, len) {
  if (len <= 20 || n >= 6) return;
  n++;
  try {
    const bytes = new Uint8Array(buf.readByteArray(Math.min(len, 48)));
    console.log('[w2] ' + tag + ' len=' + len + ' hex=' + Array.from(bytes).map(x => x.toString(16).padStart(2, '0')).join(''));
  } catch (e) { console.log('[w2] ' + tag + ' err ' + e); }
}
const libc = Process.getModuleByName('libc.so');
for (const name of ['sendmmsg', 'writev', 'sendto', 'send', 'sendmsg']) {
  try {
    Interceptor.attach(libc.getExportByName(name), {
      onEnter(args) {
        try {
          if (name === 'sendmmsg') {
            // msghdr array at args[1], count args[2]
            const cnt = args[2].toUInt32();
            for (let k = 0; k < cnt; k++) {
              const msg = args[1].add(k * 56);
              const iov = msg.add(0x18).readPointer();
              if (!iov.isNull()) watch(name, iov.readPointer(), iov.add(8).readU64().toNumber());
            }
          } else if (name === 'sendmsg') {
            const iov = args[1].add(0x18).readPointer();
            if (!iov.isNull()) watch(name, iov.readPointer(), iov.add(8).readU64().toNumber());
          } else if (name === 'writev') {
            const iov = args[1];
            const cnt = args[2].toUInt32();
            for (let k = 0; k < cnt; k++) {
              const e = iov.add(k * 16);
              watch(name, e.readPointer(), e.add(8).readU64().toNumber());
            }
          } else {
            watch(name, args[1], args[2].toUInt32());
          }
        } catch (e) {}
      }
    });
    console.log('[w2] hooked ' + name);
  } catch (e) { console.log('[w2] hook failed ' + name + ': ' + e); }
}
console.log('[w2] armed');
