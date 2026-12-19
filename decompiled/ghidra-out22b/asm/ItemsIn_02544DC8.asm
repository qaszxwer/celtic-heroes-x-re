02544DC8: ldr      x0, [x0, #0x650]
02544DCC: bl       0x0234b264
02544DD0: adrp     x0, 0x5098000
02544DD4: ldr      x0, [x0, #0x510]
02544DD8: bl       0x0234b264
02544DDC: adrp     x0, 0x5099000
02544DE0: ldr      x0, [x0, #0x250]
02544DE4: bl       0x0234b264
02544DE8: adrp     x0, 0x5099000
02544DEC: ldr      x0, [x0, #0x248]
02544DF0: bl       0x0234b264
02544DF4: mov      w8, #0x1
02544DF8: strb     w8, [x20, #0xb6a]
02544DFC: ldr      x0, [x21]
02544E00: bl       0x0234b4f8
02544E04: mov      x1, xzr
02544E08: mov      x20, x0
02544E0C: bl       0x03eadb68
02544E10: cbz      x20, 0x02544e9c
02544E14: adrp     x21, 0x5098000
02544E18: mov      x0, x20
02544E1C: mov      x1, x19
02544E20: ldr      x21, [x21, #0x510]
02544E24: str      x19, [x0, #0x10]!
02544E28: bl       0x0234b210
02544E2C: ldr      x8, [x21]
02544E30: ldr      x8, [x8, #0xb8]
02544E34: ldr      x8, [x8, #0x30]
02544E38: cbz      x8, 0x02544e90
02544E3C: adrp     x8, 0x5091000
02544E40: adrp     x19, 0x5099000
02544E44: adrp     x21, 0x5098000
02544E48: ldr      x8, [x8, #0xba8]
02544E4C: ldr      x19, [x19, #0x250]
02544E50: ldr      x21, [x21, #0x650]
02544E54: ldr      x0, [x8]
02544E58: bl       0x0234b4f8
02544E5C: ldr      x2, [x19]
02544E60: mov      x1, x20
02544E64: mov      x3, xzr
02544E68: mov      x19, x0
02544E6C: bl       0x03ddb648
02544E70: ldr      x0, [x21]
02544E74: ldr      w8, [x0, #0xe4]
02544E78: cbnz     w8, 0x02544e80
02544E7C: bl       0x0234b3dc
02544E80: mov      x0, x19
02544E84: ldp      x20, x19, [sp, #0x10]
02544E88: ldp      x30, x21, [sp], #0x20
02544E8C: b        0x0252f18c
02544E90: ldp      x20, x19, [sp, #0x10]
02544E94: ldp      x30, x21, [sp], #0x20
02544E98: ret      
02544E9C: bl       0x0234b518
02544EA0: mov      x1, xzr
02544EA4: b        0x03eadb68
02544EA8: stp      x30, x21, [sp, #-0x20]!
02544EAC: stp      x20, x19, [sp, #0x10]
02544EB0: adrp     x20, 0x53c5000
02544EB4: adrp     x21, 0x5099000
02544EB8: mov      x19, x1
02544EBC: ldrb     w8, [x20, #0xb6b]
02544EC0: ldr      x21, [x21, #0x258]
02544EC4: tbnz     w8, #0x0, 0x02544f0c
02544EC8: adrp     x0, 0x5091000
02544ECC: ldr      x0, [x0, #0xba8]
02544ED0: bl       0x0234b264
02544ED4: adrp     x0, 0x5098000
02544ED8: ldr      x0, [x0, #0x650]
02544EDC: bl       0x0234b264
02544EE0: adrp     x0, 0x5098000
02544EE4: ldr      x0, [x0, #0x510]
02544EE8: bl       0x0234b264
02544EEC: adrp     x0, 0x5099000
02544EF0: ldr      x0, [x0, #0x260]
02544EF4: bl       0x0234b264
02544EF8: adrp     x0, 0x5099000
02544EFC: ldr      x0, [x0, #0x258]
02544F00: bl       0x0234b264
02544F04: mov      w8, #0x1
02544F08: strb     w8, [x20, #0xb6b]
02544F0C: ldr      x0, [x21]
02544F10: bl       0x0234b4f8
02544F14: mov      x1, xzr
02544F18: mov      x20, x0
02544F1C: bl       0x03eadb68
