let n = 0;
function hex(b) { return Array.from(b).map(x => x.toString(16).padStart(2, '0')).join(''); }
function watch(tag, buf, len) {
  if (len <= 40 || n >= 8) return;
  n++;
  try {
    const bytes = new Uint8Array(buf.readByteArray(Math.min(len, 48)));
    console.log('[watch] ' + tag + ' len=' + len + ' hex=' + hex(bytes));
  } catch (e) { console.log('[watch] ' + tag + ' err ' + e); }
}
Interceptor.attach(Process.getModuleByName('libc.so').getExportByName('sendto'), {
  onEnter(args) { watch('sendto', args[1], args[2].toUInt32()); }
});
Interceptor.attach(Process.getModuleByName('libc.so').getExportByName('send'), {
  onEnter(args) { watch('send', args[1], args[2].toUInt32()); }
});
try {
  Interceptor.attach(Process.getModuleByName('libc.so').getExportByName('sendmsg'), {
    onEnter(args) {
      try {
        const iov = args[1].add(0x18).readPointer();
        if (iov.isNull()) return;
        watch('sendmsg', iov.readPointer(), iov.add(8).readU64().toNumber());
      } catch (e) {}
    }
  });
} catch (e) { console.log('[watch] sendmsg hook failed: ' + e); }
console.log('[watch] armed');
