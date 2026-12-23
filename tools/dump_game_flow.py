"""Dump UDP payloads to/from 34.121.78.192:21008 from cap3.pcap."""
import struct

d = open(r"C:\Users\PC\Desktop\X\cap3.pcap", "rb").read()
linktype = struct.unpack_from("<I", d, 20)[0]
off = 24
count = 0
seen_sizes = {}
while off + 16 <= len(d):
    ts_sec, ts_usec, incl, orig = struct.unpack_from("<IIII", d, off)
    off += 16
    pkt = d[off:off + incl]
    off += incl
    if linktype == 113:
        if len(pkt) < 16 or struct.unpack_from(">H", pkt, 14)[0] != 0x0800:
            continue
        ip = pkt[16:]
    else:
        continue
    ihl = (ip[0] & 0xF) * 4
    if ip[9] != 17:
        continue
    src = ".".join(str(b) for b in ip[12:16])
    dst = ".".join(str(b) for b in ip[16:20])
    sp, dp = struct.unpack_from(">HH", ip, ihl)
    if not ((dst == "34.121.78.192" and dp == 21008) or (src == "34.121.78.192" and sp == 21008)):
        continue
    payload = ip[ihl + 8:]
    seen_sizes[len(payload)] = seen_sizes.get(len(payload), 0) + 1
    if count < 12:
        print(f"{src}:{sp} -> {dst}:{dp} len={len(payload)}")
        print("  " + payload[:96].hex())
        # printable runs
        run = "".join(chr(b) if 32 <= b < 127 else "." for b in payload[:96])
        print("  ascii:", run)
    count += 1
print(f"\ntotal game packets: {count}")
print("size histogram (top 15):", sorted(seen_sizes.items(), key=lambda kv: -kv[1])[:15])
