02542E48: ldp      x20, x19, [sp, #0x30]
02542E4C: ldp      x22, x21, [sp, #0x20]
02542E50: ldp      x24, x23, [sp, #0x10]
02542E54: ldr      x30, [sp], #0x40
02542E58: ret      
02542E5C: mov      x0, x22
02542E60: mov      x1, x23
02542E64: bl       0x0234b970
02542E68: stp      x30, x19, [sp, #-0x10]!
02542E6C: ldr      x8, [x0, #0x20]
02542E70: cbz      x8, 0x02542ea4
02542E74: mov      x19, x0
02542E78: mov      x0, x1
02542E7C: mov      x1, xzr
02542E80: bl       0x0255ebfc
02542E84: ldr      x8, [x19, #0x20]
02542E88: cbz      x8, 0x02542eac
02542E8C: mov      x1, x0
02542E90: ldr      x0, [x8, #0x40]
02542E94: ldr      x2, [x8, #0x28]
02542E98: ldr      x3, [x8, #0x18]
