023AB0D0: sub      sp, sp, #0x70
023AB0D4: stp      x30, x23, [sp, #0x40]
023AB0D8: stp      x22, x21, [sp, #0x50]
023AB0DC: stp      x20, x19, [sp, #0x60]
023AB0E0: ldr      w8, [x0, #0xe4]
023AB0E4: cbz      w8, 0x023ab0fc
023AB0E8: ldp      x20, x19, [sp, #0x60]
023AB0EC: ldp      x22, x21, [sp, #0x50]
023AB0F0: ldp      x30, x23, [sp, #0x40]
023AB0F4: add      sp, sp, #0x70
023AB0F8: ret      
023AB0FC: mov      x19, x0
023AB100: bl       0x02379c30
023AB104: adrp     x23, 0x53de000
023AB108: ldr      x8, [x23, #0x6d0]
023AB10C: cmp      x0, x8
023AB110: b.eq     0x023ab3d8
023AB114: mov      x20, x0
023AB118: mov      w0, wzr
023AB11C: adrp     x21, 0x53de000
023AB120: add      x21, x21, #0x690
023AB124: add      w1, w0, #0x1
023AB128: mov      x2, x21
023AB12C: mov      w22, w0
023AB130: bl       0x0243bdf0
023AB134: cmp      w0, w22
023AB138: b.eq     0x023ab144
023AB13C: cmp      w0, #0x2
023AB140: b.ne     0x023ab124
023AB144: cbz      w0, 0x023ab170
023AB148: adrp     x21, 0x53de000
023AB14C: add      x21, x21, #0x690
023AB150: mov      x0, x21
023AB154: mov      w1, #0x2
023AB158: mov      w2, #0xffffffff
023AB15C: bl       0x023d0394
023AB160: mov      w0, #0x2
023AB164: mov      x1, x21
023AB168: bl       0x0243bf60
023AB16C: cbnz     w0, 0x023ab150
023AB170: str      x20, [x23, #0x6d0]
023AB174: add      x2, x19, #0xe4
023AB178: mov      w0, #0x1
023AB17C: mov      w1, #0x1
023AB180: adrp     x20, 0x53de000
023AB184: add      x20, x20, #0x690
023AB188: bl       0x0243be70
023AB18C: cmp      w0, #0x1
023AB190: dmb      ISH
023AB194: b.ne     0x023ab1e0
023AB198: adrp     x8, 0x53de000
023AB19C: ldr      w9, [x8, #0x6d8]
023AB1A0: cbnz     w9, 0x023ab3ec
023AB1A4: mov      w0, wzr
023AB1A8: mov      x1, x20
023AB1AC: str      xzr, [x20, #0x40]
023AB1B0: bl       0x0243bf90
023AB1B4: cmp      w0, #0x2
023AB1B8: b.ne     0x023ab0e8
023AB1BC: ldp      x20, x19, [sp, #0x60]
023AB1C0: adrp     x0, 0x53de000
023AB1C4: add      x0, x0, #0x690
023AB1C8: ldp      x22, x21, [sp, #0x50]
023AB1CC: ldp      x30, x23, [sp, #0x40]
023AB1D0: mov      w1, #0x1
023AB1D4: mov      w2, wzr
023AB1D8: add      sp, sp, #0x70
023AB1DC: b        0x023d03ec
023AB1E0: add      x2, x19, #0xe0
023AB1E4: mov      w0, #0x1
023AB1E8: mov      w1, #0x1
023AB1EC: bl       0x0243be70
023AB1F0: cmp      w0, #0x1
023AB1F4: dmb      ISH
023AB1F8: b.ne     0x023ab2a0
023AB1FC: adrp     x8, 0x53de000
