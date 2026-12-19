02542B68: b        0x02542b9c
02542B6C: mov      x1, xzr
02542B70: mov      x0, x20
02542B74: mov      x2, x21
02542B78: bl       0x02385174
02542B7C: cmp      x0, x21
02542B80: mov      x21, x0
02542B84: b.ne     0x02542b3c
02542B88: ldp      x20, x19, [sp, #0x30]
02542B8C: ldp      x22, x21, [sp, #0x20]
02542B90: ldp      x24, x23, [sp, #0x10]
02542B94: ldr      x30, [sp], #0x40
02542B98: ret      
02542B9C: mov      x0, x22
02542BA0: mov      x1, x23
02542BA4: bl       0x0234b970
02542BA8: str      x30, [sp, #-0x40]!
02542BAC: stp      x24, x23, [sp, #0x10]
02542BB0: stp      x22, x21, [sp, #0x20]
02542BB4: stp      x20, x19, [sp, #0x30]
02542BB8: adrp     x21, 0x53c5000
02542BBC: mov      x19, x1
02542BC0: mov      x20, x0
02542BC4: ldrb     w8, [x21, #0xb50]
02542BC8: tbnz     w8, #0x0, 0x02542be0
02542BCC: adrp     x0, 0x5095000
02542BD0: ldr      x0, [x0, #0x5a0]
02542BD4: bl       0x0234b264
02542BD8: mov      w8, #0x1
02542BDC: strb     w8, [x21, #0xb50]
02542BE0: adrp     x24, 0x5095000
02542BE4: ldr      x24, [x24, #0x5a0]
02542BE8: ldr      x21, [x20, #0x80]!
02542BEC: mov      x0, x21
02542BF0: mov      x1, x19
02542BF4: mov      x2, xzr
02542BF8: bl       0x03eb18b8
02542BFC: cbz      x0, 0x02542c1c
02542C00: ldr      x23, [x24]
02542C04: mov      x22, x0
02542C08: mov      x1, x23
02542C0C: bl       0x0234b3e0
02542C10: mov      x1, x0
02542C14: cbnz     x0, 0x02542c20
02542C18: b        0x02542c4c
02542C1C: mov      x1, xzr
02542C20: mov      x0, x20
02542C24: mov      x2, x21
02542C28: bl       0x02385174
02542C2C: cmp      x0, x21
02542C30: mov      x21, x0
02542C34: b.ne     0x02542bec
02542C38: ldp      x20, x19, [sp, #0x30]
02542C3C: ldp      x22, x21, [sp, #0x20]
02542C40: ldp      x24, x23, [sp, #0x10]
02542C44: ldr      x30, [sp], #0x40
02542C48: ret      
02542C4C: mov      x0, x22
02542C50: mov      x1, x23
