"""Find phase-12 wire messages in the game flow: scan every UDP payload
to/from 34.121.78.192:21008 for LEB128 cmd values, print context."""
import struct

def varint(n):
    out = bytearray()
    while True:
        b = n & 0x7F
        n >>= 7
        if n:
            out.append(b | 0x80)
        else:
            out.append(b)
            return bytes(out)

CMDS = {10001: "Login", 10002: "LoginReply", 13015: "PickupItem", 15012: "UseItem",
        15006: "DeleteItem", 17012: "Mail", 17013: "Trade", 18004: "BuyItem",
        18005: "SellItem", 18006: "Banking", 19001: "IAP", 20001: "ClanBank",
        23003: "AuctionHouse", 23001: "Crafting"}
PATS = {varint(k): v for k, v in CMDS.items()}

d = open(r"C:\Users\PC\Desktop\X\cap4.pcap", "rb").read()
off = 24
found = {}
while off + 16 <= len(d):
    ts_sec, ts_usec, incl, orig = struct.unpack_from("<IIII", d, off)
    off += 16
    pkt = d[off:off + incl]
    off += incl
    if len(pkt) < 16 or struct.unpack_from(">H", pkt, 14)[0] != 0x0800:
        continue
    ip = pkt[16:]
    ihl = (ip[0] & 0xF) * 4
    if ip[9] != 17:
        continue
    src = ".".join(str(b) for b in ip[12:16])
    dst = ".".join(str(b) for b in ip[16:20])
    sp, dp = struct.unpack_from(">HH", ip, ihl)
    if not ((dst == "34.121.78.192" and dp == 21008) or (src == "34.121.78.192" and sp == 21008)):
        continue
    p = ip[ihl + 8:]
    for pat, name in PATS.items():
        idx = p.find(pat)
        if idx >= 0:
            key = (name, src == "34.121.78.192", idx)
            found.setdefault(key, []).append((len(p), p))
            break

for (name, from_server, idx), hits in sorted(found.items(), key=lambda kv: -len(kv[1])):
    print(f"\n{name} {'S->C' if from_server else 'C->S'} at payload offset {idx}: {len(hits)} hits, sizes {sorted({h[0] for h in hits})[:6]}")
    l, p = hits[0]
    print(f"  len={l} hex={p[:110].hex()}")
    print(f"  ascii: {''.join(chr(b) if 32 <= b < 127 else '.' for b in p[:110])}")
