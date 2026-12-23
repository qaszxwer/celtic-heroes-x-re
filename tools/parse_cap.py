"""Parse pcap (Linux cooked / Ethernet): tally UDP dest ip:port, dump first
payloads of the top non-Google flows, search for phase-12 wire format
[cmd varint][32B sig][sessionID u32] and known cmd ids."""
import struct, collections

def parse(path):
    d = open(path, "rb").read()
    magic = struct.unpack_from("<I", d, 0)[0]
    linktype = struct.unpack_from("<I", d, 20)[0]
    print(f"  magic={magic:#x} linktype={linktype} (1=eth, 113=SLL, 276=SLL2)")
    off = 24
    flows = collections.Counter()
    samples = {}
    udp_payloads = []
    while off + 16 <= len(d):
        ts_sec, ts_usec, incl, orig = struct.unpack_from("<IIII", d, off)
        off += 16
        pkt = d[off:off + incl]
        off += incl
        if linktype == 113:  # Linux cooked v1: 16-byte header, then IP
            if len(pkt) < 16:
                continue
            et = struct.unpack_from(">H", pkt, 14)[0]
            ip = pkt[16:]
        elif linktype == 276:  # SLL2: 20-byte header
            if len(pkt) < 20:
                continue
            et = struct.unpack_from(">H", pkt, 0)[0]
            ip = pkt[20:]
        else:  # Ethernet
            if len(pkt) < 14:
                continue
            et = struct.unpack_from(">H", pkt, 12)[0]
            ip = pkt[14:]
        if et == 0x0800:  # IPv4
            ihl = (ip[0] & 0xF) * 4
            proto = ip[9]
            src = ".".join(str(b) for b in ip[12:16])
            dst = ".".join(str(b) for b in ip[16:20])
            if proto != 17:
                continue
            sp, dp = struct.unpack_from(">HH", ip, ihl)
            payload = ip[ihl + 8:]
        elif et == 0x86DD:  # IPv6
            proto = ip[6]
            if proto != 17:
                continue
            sp, dp = struct.unpack_from(">HH", ip, 40)
            payload = ip[48:]
            src, dst = "v6", "v6"
        else:
            continue
        key = (src, dst, sp, dp)
        flows[key] += 1
        if len(udp_payloads) < 200000:
            udp_payloads.append((dst, dp, payload))
    return flows, udp_payloads

for path in [r"C:\Users\PC\Desktop\X\cap2.pcap", r"C:\Users\PC\Desktop\X\cap.pcap"]:
    print(f"\n===== {path} =====")
    flows, payloads = parse(path)
    for (src, dst, sp, dp), n in flows.most_common(12):
        print(f"  {n:7d}  {src}:{sp} -> {dst}:{dp}")
    print(f"  total udp payloads sampled: {len(payloads)}")
    # first payloads to non-Google hosts
    shown = 0
    for dst, dp, p in payloads:
        if dst.startswith(("216.58", "142.250", "74.125", "172.16", "224.")):
            continue
        print(f"  [{dst}:{dp}] len={len(p)} hex={p[:48].hex()}")
        shown += 1
        if shown >= 6:
            break
    # search for known cmd varints as first byte of any udp payload
    cmds = {0x46: "18004/5?", 0xA6: "?", 0x42: "17012/13?"}
    hits = collections.Counter()
    for dst, dp, p in payloads:
        if p and p[0] in (0x54, 0x55, 0x42, 0x59, 0x3A):
            hits[(p[0], dst, dp, len(p))] += 1
    for k, n in hits.most_common(8):
        print(f"  first-byte {k} x{n}")
