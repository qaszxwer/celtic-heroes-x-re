"""Full disasm of the 7 senders + a field-write trace:
for each bl to 0x24c78a4 / 0x24c6f80, show the 3 preceding insns (arg setup),
and every cmp/tst/sub involving the saved quantity register."""
import struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = r"C:\Users\PC\Desktop\X\probe\libil2cpp.so"
data = open(SO, "rb").read()
e_phoff = struct.unpack_from("<Q", data, 0x20)[0]
e_phentsize, e_phnum = struct.unpack_from("<HH", data, 0x36)
loads = []
for i in range(e_phnum):
    off = e_phoff + i * e_phentsize
    p_type = struct.unpack_from("<I", data, off)[0]
    if p_type == 1:
        p_offset, p_vaddr, _, p_filesz, _ = struct.unpack_from("<QQQQQ", data, off + 8)
        loads.append((p_vaddr, p_offset, p_filesz))

def rva_to_off(rva):
    for v, o, sz in loads:
        if v <= rva < v + sz:
            return o + (rva - v)
    raise ValueError(hex(rva))

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
TARGETS = [
    ("requestBuyItem", 0x241E3E4, 0x241E5B0, "w20"),
    ("requestSellItem", 0x241E5B0, 0x241E7B4, "w20"),
    ("sendDeleteNumberOfItem", 0x26CB5B0, 0x26CB650, "w21"),
    ("sendTradeItem", 0x241FBF4, 0x241FCC4, "w20"),
    ("sendTradeMoney", 0x241FCC4, 0x241FD48, "w21"),
    ("sendBankMessage", 0x26CB720, 0x26CB800, "w21"),
    ("requestUseItem", 0x26CB650, 0x26CB6D0, "w23"),
]
WRITERS = {0x24C78A4: "WRITE_A", 0x24C6F80: "WRITE_B", 0x24C7850: "WRITE_C", 0x26C5B18: "createMsg"}

out = open(r"C:\Users\PC\Desktop\X\raw_disasm.txt", "w")
for name, start, end, qty_reg in TARGETS:
    insns = list(md.disasm(data[rva_to_off(start):rva_to_off(start) + (end - start)], start))
    out.write(f"\n===== {name} 0x{start:x}-0x{end:x} =====\n")
    for i in insns:
        out.write(f"  0x{i.address:x}: {i.mnemonic:8s} {i.op_str}\n")
    print(f"\n===== {name} =====")
    # cmd immediate: first mov w1, #imm before first createMsg call
    for idx, i in enumerate(insns):
        if i.mnemonic == "bl" and i.op_str == f"#0x{0x26C5B18:x}":
            print("  createMsg callers setup:")
            for j in insns[max(0, idx - 6):idx + 1]:
                print(f"    0x{j.address:x}: {j.mnemonic:8s} {j.op_str}")
            break
    print(f"  -- writer calls (qty reg {qty_reg}) --")
    for idx, i in enumerate(insns):
        if i.mnemonic == "bl":
            tgt = int(i.op_str.lstrip("#"), 16) if i.op_str.startswith("#0x") else None
            if tgt in WRITERS:
                print(f"  0x{i.address:x}: bl {WRITERS[tgt]}")
                for j in insns[max(0, idx - 3):idx]:
                    print(f"      pre: 0x{j.address:x}: {j.mnemonic:8s} {j.op_str}")
    print(f"  -- compares/tests touching {qty_reg} (clamp?) --")
    hits = [i for i in insns if i.mnemonic in ("cmp", "tst", "subs", "csel", "cinc", "cset") and qty_reg in i.op_str.split(",")]
    for i in hits:
        print(f"    0x{i.address:x}: {i.mnemonic:8s} {i.op_str}")
    if not hits:
        print("    NONE")
out.close()
print("\nfull dump -> raw_disasm.txt")
