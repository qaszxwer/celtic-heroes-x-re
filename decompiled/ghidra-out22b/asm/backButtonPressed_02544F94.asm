02544F94: ldp      x20, x19, [sp, #0x10]
02544F98: ldp      x30, x21, [sp], #0x20
02544F9C: b        0x0252f18c
02544FA0: ldp      x20, x19, [sp, #0x10]
02544FA4: ldp      x30, x21, [sp], #0x20
02544FA8: ret      
02544FAC: bl       0x0234b518
02544FB0: mov      x1, xzr
02544FB4: b        0x03eadb68
02544FB8: stp      x30, x21, [sp, #-0x20]!
02544FBC: stp      x20, x19, [sp, #0x10]
02544FC0: adrp     x20, 0x53c5000
02544FC4: adrp     x21, 0x5099000
02544FC8: mov      x19, x1
02544FCC: ldrb     w8, [x20, #0xb6c]
02544FD0: ldr      x21, [x21, #0x268]
02544FD4: tbnz     w8, #0x0, 0x0254501c
02544FD8: adrp     x0, 0x5091000
02544FDC: ldr      x0, [x0, #0xba8]
02544FE0: bl       0x0234b264
02544FE4: adrp     x0, 0x5098000
