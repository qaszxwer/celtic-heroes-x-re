0252F18C: sub      sp, sp, #0x50
0252F190: stp      x30, x21, [sp, #0x30]
0252F194: stp      x20, x19, [sp, #0x40]
0252F198: adrp     x21, 0x53c5000
0252F19C: adrp     x20, 0x5098000
0252F1A0: mov      x19, x0
0252F1A4: ldrb     w8, [x21, #0xb17]
0252F1A8: ldr      x20, [x20, #0x650]
0252F1AC: tbnz     w8, #0x0, 0x0252f1d0
0252F1B0: adrp     x0, 0x5098000
0252F1B4: ldr      x0, [x0, #0x650]
0252F1B8: bl       0x0234b264
0252F1BC: adrp     x0, 0x5098000
0252F1C0: ldr      x0, [x0, #0xb08]
0252F1C4: bl       0x0234b264
0252F1C8: mov      w8, #0x1
0252F1CC: strb     w8, [x21, #0xb17]
0252F1D0: ldr      x0, [x20]
0252F1D4: str      xzr, [sp, #0x28]
0252F1D8: strb     wzr, [sp, #0x24]
0252F1DC: ldr      w8, [x0, #0xe4]
0252F1E0: cbnz     w8, 0x0252f1ec
0252F1E4: bl       0x0234b3dc
0252F1E8: ldr      x0, [x20]
0252F1EC: ldr      x8, [x0, #0xb8]
0252F1F0: add      x9, sp, #0x24
0252F1F4: strb     wzr, [sp, #0x24]
0252F1F8: stp      xzr, x9, [sp, #0x8]
0252F1FC: ldr      x0, [x8, #0x8]
0252F200: add      x8, sp, #0x28
0252F204: str      x8, [sp, #0x18]
0252F208: str      x0, [sp, #0x28]
0252F20C: add      x1, sp, #0x24
0252F210: mov      x2, xzr
0252F214: bl       0x03ed885c
0252F218: ldr      x0, [x20]
0252F21C: ldr      w8, [x0, #0xe4]
0252F220: cbnz     w8, 0x0252f22c
0252F224: bl       0x0234b3dc
0252F228: ldr      x0, [x20]
0252F22C: ldr      x8, [x0, #0xb8]
0252F230: ldr      x0, [x8, #0x8]
0252F234: cbz      x0, 0x0252f288
0252F238: adrp     x8, 0x5098000
0252F23C: ldr      x8, [x8, #0xb08]
0252F240: ldr      x2, [x8]
0252F244: mov      x1, x19
0252F248: bl       0x02f2737c
0252F24C: mov      x19, xzr
0252F250: add      x8, sp, #0x24
0252F254: ldrb     w8, [x8]
0252F258: cbz      w8, 0x0252f26c
0252F25C: ldr      x8, [sp, #0x18]
0252F260: mov      x1, xzr
0252F264: ldr      x0, [x8]
0252F268: bl       0x03ed88f0
0252F26C: cbnz     x19, 0x0252f280
0252F270: ldp      x20, x19, [sp, #0x40]
0252F274: ldp      x30, x21, [sp, #0x30]
0252F278: add      sp, sp, #0x50
0252F27C: ret      
0252F280: mov      x0, x19
0252F284: bl       0x0234b500
0252F288: bl       0x0234b518
0252F28C: b        0x0252f290
0252F290: mov      x19, x0
0252F294: cmp      w1, #0x1
0252F298: b.ne     0x0252f2bc
0252F29C: mov      x0, x19
0252F2A0: bl       0x04df7570
0252F2A4: ldr      x19, [x0]
0252F2A8: str      x19, [sp, #0x8]
0252F2AC: bl       0x04df7580
0252F2B0: ldr      x8, [sp, #0x10]
0252F2B4: b        0x0252f254
0252F2B8: mov      x19, x0
0252F2BC: add      x0, sp, #0x8
0252F2C0: bl       0x01f38cd0
0252F2C4: mov      x0, x19
0252F2C8: bl       0x0243c3cc
0252F2CC: bl       0x01f38ae0
0252F2D0: stp      x30, x21, [sp, #-0x20]!
0252F2D4: stp      x20, x19, [sp, #0x10]
0252F2D8: adrp     x20, 0x53c5000
0252F2DC: adrp     x21, 0x5098000
0252F2E0: mov      x19, x1
0252F2E4: ldrb     w8, [x20, #0xa0d]
0252F2E8: ldr      x21, [x21, #0xb10]
0252F2EC: tbnz     w8, #0x0, 0x0252f334
0252F2F0: adrp     x0, 0x5091000
0252F2F4: ldr      x0, [x0, #0xba8]
0252F2F8: bl       0x0234b264
0252F2FC: adrp     x0, 0x5098000
0252F300: ldr      x0, [x0, #0x518]
0252F304: bl       0x0234b264
0252F308: adrp     x0, 0x5098000
0252F30C: ldr      x0, [x0, #0x650]
0252F310: bl       0x0234b264
0252F314: adrp     x0, 0x5098000
0252F318: ldr      x0, [x0, #0xb18]
0252F31C: bl       0x0234b264
0252F320: adrp     x0, 0x5098000
0252F324: ldr      x0, [x0, #0xb10]
0252F328: bl       0x0234b264
0252F32C: mov      w8, #0x1
0252F330: strb     w8, [x20, #0xa0d]
0252F334: ldr      x0, [x21]
0252F338: bl       0x0234b4f8
0252F33C: mov      x1, xzr
0252F340: mov      x20, x0
0252F344: bl       0x03eadb68
0252F348: cbz      x20, 0x0252f3d4
0252F34C: adrp     x21, 0x5098000
0252F350: mov      x0, x20
0252F354: mov      x1, x19
0252F358: ldr      x21, [x21, #0x518]
0252F35C: str      x19, [x0, #0x10]!
0252F360: bl       0x0234b210
0252F364: ldr      x8, [x21]
0252F368: ldr      x8, [x8, #0xb8]
0252F36C: ldr      x8, [x8, #0x20]
0252F370: cbz      x8, 0x0252f3c8
0252F374: adrp     x8, 0x5091000
0252F378: adrp     x19, 0x5098000
0252F37C: adrp     x21, 0x5098000
