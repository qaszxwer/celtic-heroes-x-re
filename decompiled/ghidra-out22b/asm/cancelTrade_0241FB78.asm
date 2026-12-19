0241FB78: mov      x22, x8
0241FB7C: ldr      x9, [x20]
0241FB80: ldr      x9, [x9, #0x28]
0241FB84: blr      x9
0241FB88: ldr      w9, [sp, #0x30]
0241FB8C: mov      x0, x23
0241FB90: mov      x8, x22
0241FB94: mov      x1, x21
0241FB98: mov      x2, x24
0241FB9C: mov      x3, x25
0241FBA0: cbnz     w9, 0x0241fcb0
0241FBA4: movi     v0.2D, #0x0
0241FBA8: stp      x2, x0, [sp]
0241FBAC: mov      x0, x20
0241FBB0: stp      x1, x3, [sp, #0x10]
0241FBB4: mov      x1, sp
0241FBB8: mov      x2, x19
0241FBBC: mov      w3, #0x1
0241FBC0: mov      w4, wzr
0241FBC4: stur     q0, [sp, #0x3f]
0241FBC8: stp      q0, q0, [sp, #0x20]
0241FBCC: ldr      x8, [x20]
0241FBD0: ldr      x8, [x8, #0x30]
0241FBD4: blr      x8
0241FBD8: ldr      w8, [sp, #0x3c]
0241FBDC: cmp      w8, #0x1
0241FBE0: b.eq     0x0241fc14
0241FBE4: cbnz     w8, 0x0241fc54
0241FBE8: ldp      w9, w8, [sp, #0x34]
0241FBEC: ldr      w10, [sp, #0x40]
0241FBF0: cmp      w8, #0x1
