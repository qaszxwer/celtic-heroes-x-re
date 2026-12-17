import json, re, os, glob, struct

rva_map = {int(k): v for k, v in json.load(open(r"C:\Users\PC\Desktop\X\rva_map.json")).items()}
so = open(r"C:\Users\PC\Desktop\X\probe\libil2cpp.so", "rb").read()

# LOAD segments: (vaddr_start, file_offset_start, filesz, delta=vaddr-offset)
SEGS = [(0x0, 0x0, 0x1e34a80, 0), (0x1e38a80, 0x1e34a80, 0x2ec0fd0, 0x4000),
        (0x4cfda50, 0x4cf5a50, 0x312ea8, 0x8000), (0x50148f8, 0x50088f8, 0x2b0758, 0xc000)]

def v2o(v):
    for vs, fo, fsz, delta in SEGS:
        if vs <= v < vs + fsz:
            return v - delta
    return None

def read_u32(v):
    o = v2o(v)
    if o is None or o + 4 > len(so):
        return None
    return struct.unpack('<I', so[o:o+4])[0]

thunk_cache = {}
def resolve(v):
    if v in thunk_cache:
        return thunk_cache[v]
    name = rva_map.get(v)
    if name:
        thunk_cache[v] = name.split('.')[-1]
        return name.split('.')[-1]
    ins = read_u32(v)
    if ins is not None:
        # B imm26: 0x14000000, BL: 0x94000000
        for mask, op in ((0x7C000000, 0x14000000), (0x7C000000, 0x94000000)):
            if (ins & mask) == op:
                imm = ins & 0x03FFFFFF
                if imm & 0x02000000:
                    imm -= 0x04000000
                tgt = v + imm * 4
                n = rva_map.get(tgt)
                if n:
                    thunk_cache[v] = n.split('.')[-1]
                    return n.split('.')[-1]
                # chain one more level
                ins2 = read_u32(tgt)
                if ins2 is not None and (ins2 & 0x7C000000) in (0x14000000, 0x94000000):
                    imm2 = ins2 & 0x03FFFFFF
                    if imm2 & 0x02000000:
                        imm2 -= 0x04000000
                    tgt2 = tgt + imm2 * 4
                    n2 = rva_map.get(tgt2)
                    if n2:
                        thunk_cache[v] = n2.split('.')[-1]
                        return n2.split('.')[-1]
    thunk_cache[v] = None
    return None

def process(srcdir, dstdir):
    os.makedirs(dstdir, exist_ok=True)
    hits = misses = 0
    for f in glob.glob(os.path.join(srcdir, "*.c")):
        txt = open(f).read()
        def rep(m):
            nonlocal hits, misses
            addr = int(m.group(2), 16)
            n = resolve(addr)
            if n:
                hits += 1
                return n
            misses += 1
            return m.group(0)
        txt2 = re.sub(r'(FUN_|func_0x)([0-9a-f]{6,8})', rep, txt, flags=re.I)
        open(os.path.join(dstdir, os.path.basename(f)), "w").write(txt2)
    print("resolved", hits, "unresolved", misses)

process(r"C:\Users\PC\Desktop\X\ghidra-out7", r"C:\Users\PC\Desktop\X\ghidra-out8")
process(r"C:\Users\PC\Desktop\X\ghidra-out4", r"C:\Users\PC\Desktop\X\ghidra-out8b")