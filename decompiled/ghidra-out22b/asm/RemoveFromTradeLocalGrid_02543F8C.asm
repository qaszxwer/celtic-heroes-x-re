02543F8C: mov      x3, xzr
02543F90: bl       0x049aa450
02543F94: mov      x19, xzr
02543F98: add      x8, sp, #0x28
02543F9C: ldr      x20, [x8]
02543FA0: cbz      x20, 0x02544004
02543FA4: adrp     x10, 0x5091000
02543FA8: ldr      x8, [x20]
02543FAC: ldr      x10, [x10, #0x298]
02543FB0: ldrh     w9, [x8, #0x12e]
02543FB4: ldr      x1, [x10]
02543FB8: cbz      x9, 0x02543fdc
02543FBC: ldr      x10, [x8, #0xb0]
02543FC0: add      x10, x10, #0x8
02543FC4: ldur     x11, [x10, #-0x8]
02543FC8: cmp      x11, x1
02543FCC: b.eq     0x02543fec
02543FD0: subs     x9, x9, #0x1
02543FD4: add      x10, x10, #0x10
02543FD8: b.ne     0x02543fc4
02543FDC: mov      x0, x20
02543FE0: mov      w2, wzr
02543FE4: bl       0x02385950
02543FE8: b        0x02543ff8
02543FEC: ldrsw    x9, [x10]
02543FF0: add      x8, x8, x9, LSL #0x4
02543FF4: add      x0, x8, #0x138
02543FF8: ldp      x8, x1, [x0]
02543FFC: mov      x0, x20
02544000: blr      x8
02544004: cbnz     x19, 0x02544030
02544008: ldp      x20, x19, [sp, #0x50]
0254400C: ldp      x22, x21, [sp, #0x40]
02544010: ldp      x30, x23, [sp, #0x30]
02544014: add      sp, sp, #0x60
02544018: ret      
0254401C: bl       0x0234b518
02544020: bl       0x0234b518
02544024: bl       0x0234b53c
02544028: mov      x1, xzr
0254402C: bl       0x0234b3cc
02544030: mov      x0, x19
02544034: bl       0x0234b500
02544038: bl       0x0234b520
