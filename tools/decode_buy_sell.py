BUY = bytes.fromhex("435200d801d48c012cc93e306b6f82d8eb05c25cf630c8723cba2627553f1995f7f2cf70a44287e794ac38119804c801f8d6020208f8d602e2ab07a0db07ca02")
SELL = bytes.fromhex("435400f801d58c01e6c15e9fe60531cf1605dbd9ba5d396146dfed941fa5093b613b2c9194d5b96494ac38119804c801f8d602e88899580208f8d602e2ab07a0db07ca02")

def varint(b, i):
    v = 0; shift = 0
    while True:
        x = b[i]; i += 1
        v |= (x & 0x7F) << shift
        if not x & 0x80:
            return v, i
        shift += 7

for name, p in [("BUY 18004", BUY), ("SELL 18005", SELL)]:
    print(f"\n{name} len={len(p)}")
    print(f"  header(5): {p[:5].hex()}  cmd varint: ", end="")
    cmd, i = varint(p, 5)
    print(cmd, f"(ends @{i})")
    sig = p[i:i + 32]; i += 32
    print(f"  sig(32) @{i-32}: {sig.hex()}")
    sid = int.from_bytes(p[i:i + 4], "little"); i += 4
    print(f"  sessionID LE @{i-4}: {sid} (0x{sid:x})")
    vals = []
    while i < len(p):
        v, i = varint(p, i)
        vals.append(v)
    print(f"  payload varints: {vals}")
    # also try: sig=32 but sessionID at different split
    print(f"  raw after header+cmd: {p[5+3:].hex()}")
