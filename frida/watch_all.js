let n = 0;
Interceptor.attach(Process.getModuleByName('libc.so').getExportByName('sendto'), {
  onEnter(args) { if (n++ < 10) console.log('[all] sendto len=' + args[2].toUInt32()); }
});
try {
  Interceptor.attach(Process.getModuleByName('libc.so').getExportByName('sendmsg'), {
    onEnter(args) {
      try {
        const iov = args[1].add(0x18).readPointer();
        if (!iov.isNull() && n++ < 10) console.log('[all] sendmsg len=' + iov.add(8).readU64().toNumber());
      } catch (e) {}
    }
  });
} catch (e) { console.log('[all] sendmsg hook failed: ' + e); }
console.log('[all] armed');
