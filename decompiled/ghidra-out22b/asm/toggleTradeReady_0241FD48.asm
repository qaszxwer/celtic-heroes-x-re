0241FD48: ldr      x8, [x1, #0x10]
0241FD4C: ldr      x9, [x0, #0x8]
0241FD50: ldr      x8, [x8, #0x8]
0241FD54: cmp      x9, x8
0241FD58: b.eq     0x0241fd6c
0241FD5C: ldr      x0, [x0, #0x10]
0241FD60: ldr      x8, [x0]
0241FD64: ldr      x16, [x8, #0x38]
0241FD68: br       x16
0241FD6C: ldr      x8, [x1, #0x20]
0241FD70: cbz      x8, 0x0241fd9c
0241FD74: cmp      x8, x2
0241FD78: b.eq     0x0241fdb0
0241FD7C: ldr      w8, [x1, #0x3c]
0241FD80: mov      w9, #0x2
0241FD84: str      w9, [x1, #0x30]
0241FD88: mov      w9, #0x1
0241FD8C: add      w8, w8, #0x1
0241FD90: strb     w9, [x1, #0x4e]
0241FD94: str      w8, [x1, #0x3c]
0241FD98: ret      
0241FD9C: mov      w8, #0x1
0241FDA0: str      x2, [x1, #0x20]
0241FDA4: str      w3, [x1, #0x30]
0241FDA8: str      w8, [x1, #0x3c]
0241FDAC: ret      
0241FDB0: ldr      w8, [x1, #0x30]
0241FDB4: cmp      w8, #0x2
0241FDB8: b.ne     0x0241fd98
0241FDBC: str      w3, [x1, #0x30]
0241FDC0: ret      
0241FDC4: paciasp  
0241FDC8: stp      x29, x30, [sp, #-0x40]!
0241FDCC: stp      x24, x23, [sp, #0x10]
0241FDD0: stp      x22, x21, [sp, #0x20]
0241FDD4: stp      x20, x19, [sp, #0x30]
0241FDD8: mov      x29, sp
0241FDDC: ldr      x8, [x1, #0x10]
0241FDE0: ldr      x9, [x0, #0x8]
0241FDE4: mov      w20, w3
0241FDE8: mov      x19, x1
0241FDEC: mov      x21, x2
0241FDF0: ldr      x8, [x8, #0x8]
0241FDF4: cmp      x9, x8
0241FDF8: b.eq     0x0241fe20
0241FDFC: ldr      w23, [x0, #0x14]
0241FE00: ldr      x8, [x0, #0x20]
0241FE04: mov      x22, x0
0241FE08: cbz      x21, 0x0241fe64
0241FE0C: asr      x9, x8, #0x8
0241FE10: tbz      w8, #0x0, 0x0241fe68
0241FE14: ldr      x10, [x21]
0241FE18: ldr      x9, [x10, x9#0x0]
0241FE1C: b        0x0241fe68
0241FE20: ldr      x8, [x19, #0x20]
0241FE24: cbz      x8, 0x0241fef4
0241FE28: cmp      x8, x21
0241FE2C: b.eq     0x0241ff5c
0241FE30: ldr      w8, [x19, #0x3c]
0241FE34: mov      w9, #0x2
0241FE38: str      w9, [x19, #0x30]
0241FE3C: mov      w9, #0x1
0241FE40: add      w8, w8, #0x1
0241FE44: strb     w9, [x19, #0x4e]
0241FE48: str      w8, [x19, #0x3c]
0241FE4C: ldp      x20, x19, [sp, #0x30]
0241FE50: ldp      x22, x21, [sp, #0x20]
0241FE54: ldp      x24, x23, [sp, #0x10]
0241FE58: ldp      x29, x30, [sp], #0x40
0241FE5C: autiasp  
0241FE60: ret      
0241FE64: mov      x9, xzr
0241FE68: ldr      x0, [x22, #0x18]
0241FE6C: tst      x8, #0x2
0241FE70: mov      w8, #0x2
0241FE74: csel     w3, w8, w20, eq
0241FE78: add      x2, x21, x9
0241FE7C: mov      x1, x19
0241FE80: ldr      x10, [x0]
0241FE84: ldr      x10, [x10, #0x38]
0241FE88: blr      x10
0241FE8C: cmp      w23, #0x2
0241FE90: b.cc     0x0241fe4c
0241FE94: add      x8, x22, x23, LSL #0x4
0241FE98: add      x23, x8, #0x18
0241FE9C: cbz      x21, 0x0241ff1c
0241FEA0: add      x22, x22, #0x38
