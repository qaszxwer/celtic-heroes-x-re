let counts = {};
function note(tag, len) {
  const k = tag + ':' + (len <= 20 ? len : len > 40 ? '41+' : '21-40');
  counts[k] = (counts[k] || 0) + 1;
}
setInterval(() => {
  console.log('[dist] ' + JSON.stringify(counts));
  counts = {};
}, 5000);
for (const name of ['sendto', 'send', 'sendmsg', 'write']) {
  try {
    Interceptor.attach(Process.getModuleByName('libc.so').getExportByName(name), {
      onEnter(args) {
        try {
          if (name === 'sendmsg') {
            const iov = args[1].add(0x18).readPointer();
            if (!iov.isNull()) note(name, iov.add(8).readU64().toNumber());
          } else {
            note(name, args[2].toUInt32());
          }
        } catch (e) {}
      }
    });
    console.log('[dist] hooked ' + name);
  } catch (e) { console.log('[dist] hook failed ' + name + ': ' + e); }
}
console.log('[dist] armed');
