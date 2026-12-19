0241FEA4: mov      w24, #0x2
0241FEA8: ldur     x9, [x22, #-0x8]
0241FEAC: asr      x8, x9, #0x8
0241FEB0: tbz      w9, #0x0, 0x0241febc
0241FEB4: ldr      x10, [x21]
0241FEB8: ldr      x8, [x10, x8#0x0]
0241FEBC: ldur     x0, [x22, #-0x10]
0241FEC0: tst      x9, #0x2
0241FEC4: add      x2, x21, x8
0241FEC8: csel     w3, w24, w20, eq
0241FECC: mov      x1, x19
0241FED0: ldr      x10, [x0]
0241FED4: ldr      x9, [x10, #0x38]
0241FED8: blr      x9
0241FEDC: ldrb     w8, [x19, #0x4e]
0241FEE0: cbnz     w8, 0x0241fe4c
0241FEE4: cmp      x22, x23
0241FEE8: add      x22, x22, #0x10
0241FEEC: b.cc     0x0241fea8
0241FEF0: b        0x0241fe4c
0241FEF4: mov      w8, #0x1
0241FEF8: str      x21, [x19, #0x20]
0241FEFC: str      w20, [x19, #0x30]
0241FF00: str      w8, [x19, #0x3c]
0241FF04: ldp      x20, x19, [sp, #0x30]
0241FF08: ldp      x22, x21, [sp, #0x20]
0241FF0C: ldp      x24, x23, [sp, #0x10]
0241FF10: ldp      x29, x30, [sp], #0x40
0241FF14: autiasp  
