"""Raw-disasm batch 2: mail senders + AH senders (phase 13 S5.1).
Same method as disasm_raw2.py: exact ranges from dump2/cs/il2cpp.cs,
writers: 0x24c78a4 WriteVariableInt32, 0x24c6f80 Write(byte),
0x24c7850 WriteVariableUInt32, 0x26c5b18 createMessage."""
import struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = r"C:\Users\PC\Desktop\X\probe\libil2cpp.so"
data = open(SO, "rb").read()
e_phoff = struct.unpack_from("<Q", data, 0x20)[0]
e_phentsize, e_phnum = struct.unpack_from("<HH", data, 0x36)
loads = []
for i in range(e_phnum):
    off = e_phoff + i * e_phentsize
    if struct.unpack_from("<I", data, off)[0] == 1:
        p_offset, p_vaddr, _, p_filesz, _ = struct.unpack_from("<QQQQQ", data, off + 8)
        loads.append((p_vaddr, p_offset, p_filesz))

def rva_to_off(rva):
    for v, o, sz in loads:
        if v <= rva < v + sz:
            return o + (rva - v)
    raise ValueError(hex(rva))

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
TARGETS = [
    ("SentTakeAttachmentsFromMail", 0x241BCBC, 0x241BD30),
    ("SendReturnMail", 0x241BD38, 0x241BDAC),
    ("SendMail", 0x241B83C, 0x241BA44),
    ("SendCreateListingMessage", 0x2633808, 0x2633980),
    ("SendPlaceBidMessage", 0x2633980, 0x2633A7C),
    ("SendBuyOutMessage", 0x2633A7C, 0x2633B64),
]
WRITERS = {0x24C78A4: "WriteVarInt32", 0x24C6F80: "WriteByte", 0x24C7850: "WriteVarUInt32", 0x26C5B18: "createMessage"}

with open(r"C:\Users\PC\Desktop\X\raw_disasm_batch2.txt", "w") as out:
    for name, start, end in TARGETS:
        insns = list(md.disasm(data[rva_to_off(start):rva_to_off(start) + (end - start)], start))
        out.write(f"\n===== {name} 0x{start:x}-0x{end:x} ({len(insns)} insns) =====\n")
        for i in insns:
            out.write(f"  0x{i.address:x}: {i.mnemonic:8s} {i.op_str}\n")
        print(f"\n===== {name} 0x{start:x}-0x{end:x} insns={len(insns)} =====")
        for idx, i in enumerate(insns):
            if i.mnemonic == "bl" and i.op_str.startswith("#0x"):
                tgt = int(i.op_str[1:], 16)
                if tgt in WRITERS:
                    print(f"  0x{i.address:x}: bl {WRITERS[tgt]}")
                    for j in insns[max(0, idx - 3):idx]:
                        print(f"      pre: 0x{j.address:x}: {j.mnemonic:8s} {j.op_str}")
                elif tgt == 0x26C5B18:
                    pass
        # all cmd immediates before createMessage + any cmp on saved regs
        for i in insns:
            if i.mnemonic == "mov" and i.op_str.startswith("w1, #0x"):
                print(f"  CMD? 0x{i.address:x}: {i.op_str}")
