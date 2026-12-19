0241FBF4: ldr      x8, [sp, #0x28]
0241FBF8: ccmp     w9, #0x1, #0x0, eq
0241FBFC: ccmp     w10, #0x1, #0x0, eq
0241FC00: csel     x8, x8, xzr, eq
0241FC04: b        0x0241fcb0
0241FC08: tbnz     x3, #0x3f, 0x0241fc4c
0241FC0C: cmn      x3, x8
0241FC10: b        0x0241fcac
0241FC14: ldr      w8, [sp, #0x30]
0241FC18: cmp      w8, #0x1
0241FC1C: b.eq     0x0241fc44
0241FC20: ldr      w9, [sp, #0x40]
0241FC24: mov      x8, xzr
0241FC28: cbnz     w9, 0x0241fcb0
0241FC2C: ldr      w9, [sp, #0x34]
0241FC30: cmp      w9, #0x1
0241FC34: b.ne     0x0241fcb0
0241FC38: ldr      w9, [sp, #0x38]
0241FC3C: cmp      w9, #0x1
0241FC40: b.ne     0x0241fcb0
0241FC44: ldr      x8, [sp, #0x20]
0241FC48: b        0x0241fcb0
0241FC4C: cmn      x3, #0x2
0241FC50: b.ne     0x0241fc5c
0241FC54: mov      x8, xzr
0241FC58: b        0x0241fcb0
0241FC5C: movi     v0.2D, #0x0
0241FC60: mov      w8, #0x1
0241FC64: str      xzr, [sp, #0x40]
0241FC68: str      w8, [sp, #0x48]
0241FC6C: ldr      x8, [x2]
0241FC70: mov      w4, #0x1
0241FC74: strh     wzr, [sp, #0x4c]
0241FC78: mov      w5, wzr
0241FC7C: strb     wzr, [sp, #0x4e]
0241FC80: stp      q0, q0, [sp, #0x20]
0241FC84: ldr      x8, [x8, #0x28]
0241FC88: stp      x2, x0, [sp]
0241FC8C: mov      x0, x2
0241FC90: stp      x1, x3, [sp, #0x10]
0241FC94: mov      x1, sp
0241FC98: mov      x2, x19
0241FC9C: mov      x3, x19
0241FCA0: blr      x8
0241FCA4: ldr      w8, [sp, #0x30]
0241FCA8: cmp      w8, #0x1
0241FCAC: csel     x8, x19, xzr, eq
0241FCB0: ldp      x20, x19, [sp, #0x80]
0241FCB4: mov      x0, x8
0241FCB8: ldp      x22, x21, [sp, #0x70]
0241FCBC: ldp      x24, x23, [sp, #0x60]
0241FCC0: ldp      x30, x25, [sp, #0x50]
