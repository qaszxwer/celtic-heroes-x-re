02544BCC: ldr      x8, [x8, #0xac8]
02544BD0: ldr      x1, [x8]
02544BD4: bl       0x035552cc
02544BD8: cmp      w0, #0x1
02544BDC: b.lt     0x02544ce4
02544BE0: adrp     x8, 0x5098000
02544BE4: adrp     x21, 0x5098000
02544BE8: mov      x0, x19
02544BEC: ldr      x8, [x8, #0xae8]
02544BF0: ldr      x21, [x21, #0x760]
02544BF4: ldr      x1, [x8]
02544BF8: ldr      x2, [x21]
02544BFC: bl       0x03555594
02544C00: cbz      x0, 0x02544d1c
02544C04: ldr      x8, [x0]
02544C08: ldp      x9, x1, [x8, #0x168]
02544C0C: blr      x9
02544C10: adrp     x8, 0x5092000
02544C14: mov      x20, x0
02544C18: ldr      x8, [x8, #0xe8]
02544C1C: ldr      x8, [x8]
02544C20: ldr      w9, [x8, #0xe4]
02544C24: cbnz     w9, 0x02544c30
02544C28: mov      x0, x8
02544C2C: bl       0x0234b3dc
02544C30: mov      x0, x20
02544C34: mov      x1, xzr
02544C38: bl       0x03de7218
02544C3C: adrp     x8, 0x5098000
02544C40: mov      w20, w0
02544C44: mov      x0, x19
02544C48: ldr      x8, [x8, #0xaf0]
02544C4C: ldr      x2, [x21]
02544C50: ldr      x1, [x8]
02544C54: bl       0x03555594
02544C58: cbz      x0, 0x02544d1c
02544C5C: ldr      x8, [x0]
02544C60: ldp      x9, x1, [x8, #0x168]
02544C64: blr      x9
02544C68: adrp     x8, 0x5098000
02544C6C: ldr      x8, [x8, #0x790]
02544C70: ldr      x2, [x21]
02544C74: mov      x21, x0
02544C78: mov      x0, x19
02544C7C: ldr      x1, [x8]
02544C80: bl       0x03555594
02544C84: cbz      x0, 0x02544d1c
02544C88: ldr      x8, [x0]
02544C8C: ldp      x9, x1, [x8, #0x168]
02544C90: blr      x9
02544C94: adrp     x8, 0x5098000
02544C98: mov      x22, x0
