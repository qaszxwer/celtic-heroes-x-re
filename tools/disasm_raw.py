"""Raw capstone disasm of suspect senders directly from probe/libil2cpp.so.
No Ghidra function-creation involved: RVA -> file offset via ELF PT_LOAD,
disassemble the exact method range from dump2/cs/il2cpp.cs."""
import struct, sys
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = r"C:\Users\PC\Desktop\X\probe\libil2cpp.so"
data = open(SO, "rb").read()
assert data[:4] == b"\x7fELF" and data[5] == 1, "not ELF64 LE"
e_phoff = struct.unpack_from("<Q", data, 0x20)[0]
e_phentsize, e_phnum = struct.unpack_from("<HH", data, 0x36)
loads = []
for i in range(e_phnum):
    off = e_phoff + i * e_phentsize
    p_type, p_flags = struct.unpack_from("<II", data, off)
    p_offset, p_vaddr, p_paddr, p_filesz, p_memsz = struct.unpack_from("<QQQQQ", data, off + 8)
    if p_type == 1:
        loads.append((p_vaddr, p_offset, p_filesz))
        print(f"PT_LOAD vaddr=0x{p_vaddr:x} offset=0x{p_offset:x} filesz=0x{p_filesz:x}")

def rva_to_off(rva):
    for v, o, sz in loads:
        if v <= rva < v + sz:
            return o + (rva - v)
    raise ValueError(f"RVA 0x{rva:x} not in any PT_LOAD")

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
md.detail = False

TARGETS = [
    ("requestBuyItem",       0x241E3E4, 0x241E5B0),
    ("requestSellItem",      0x241E5B0, 0x241E7B4),
    ("sendDeleteNumberOfItem", 0x26CB5B0, 0x26CB650),
    ("sendTradeItem",        0x241FBF4, 0x241FCC4),
    ("sendTradeMoney",       0x241FCC4, 0x241FD48),
    ("sendBankMessage",      0x26CB720, 0x26CB800),
    ("requestUseItem",       0x26CB650, 0x26CB6D0),
]

for name, start, end in TARGETS:
    off = rva_to_off(start)
    blob = data[off:off + (end - start)]
    insns = list(md.disasm(blob, start))
    calls = [i for i in insns if i.mnemonic == "bl"]
    rets = [i for i in insns if i.mnemonic == "ret"]
    b_targets = [i for i in insns if i.mnemonic in ("b", "cbz", "cbnz", "tbz", "tbnz")]
    print(f"\n===== {name} 0x{start:x}-0x{end:x}  bytes=0x{len(blob):x} insns={len(insns)} "
          f"bl={len(calls)} ret={len(rets)} branches={len(b_targets)} =====")
    for i in insns[:14]:
        print(f"  0x{i.address:x}: {i.mnemonic:8s} {i.op_str}")
    if len(insns) > 14:
        print(f"  ... ({len(insns)-14} more)")
        print("  last 4:")
        for i in insns[-4:]:
            print(f"  0x{i.address:x}: {i.mnemonic:8s} {i.op_str}")
    if calls:
        print("  bl targets:", ", ".join(f"0x{c.op_str}@{c.address:x}" for c in calls[:12]))
