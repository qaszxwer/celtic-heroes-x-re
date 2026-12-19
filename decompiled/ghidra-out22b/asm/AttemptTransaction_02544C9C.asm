02544C9C: ldr      x8, [x8, #0x770]
02544CA0: ldr      x8, [x8]
02544CA4: mov      x0, x8
02544CA8: bl       0x0234b4f8
02544CAC: mov      x1, x22
02544CB0: mov      x2, x21
02544CB4: mov      w3, w20
02544CB8: mov      x4, xzr
02544CBC: mov      x19, x0
02544CC0: bl       0x0255f068
02544CC4: b        0x02544ce8
02544CC8: cbz      x19, 0x02544ce8
02544CCC: adrp     x8, 0x5091000
02544CD0: ldr      x8, [x8, #0x4b8]
02544CD4: ldr      x9, [x19]
02544CD8: ldr      x8, [x8, #0x90]
02544CDC: cmp      x9, x8
02544CE0: b.eq     0x02544cfc
02544CE4: mov      x19, xzr
02544CE8: mov      x0, x19
02544CEC: ldp      x20, x19, [sp, #0x20]
02544CF0: ldp      x22, x21, [sp, #0x10]
02544CF4: ldr      x30, [sp], #0x30
02544CF8: ret      
02544CFC: ldp      x9, x1, [x8, #0x168]
02544D00: mov      x0, x19
02544D04: blr      x9
02544D08: mov      x1, xzr
02544D0C: bl       0x025dea68
02544D10: mov      x19, x0
02544D14: cbnz     x0, 0x02544b98
02544D18: b        0x02544ce8
02544D1C: bl       0x0234b518
02544D20: mov      x1, xzr
02544D24: b        0x04a592dc
02544D28: str      x30, [sp, #-0x20]!
02544D2C: stp      x20, x19, [sp, #0x10]
02544D30: adrp     x19, 0x53c5000
02544D34: adrp     x20, 0x5099000
02544D38: ldrb     w8, [x19, #0xb69]
02544D3C: ldr      x20, [x20, #0x200]
02544D40: tbnz     w8, #0x0, 0x02544d58
02544D44: adrp     x0, 0x5099000
02544D48: ldr      x0, [x0, #0x200]
02544D4C: bl       0x0234b264
02544D50: mov      w8, #0x1
02544D54: strb     w8, [x19, #0xb69]
02544D58: ldr      x0, [x20]
02544D5C: bl       0x0234b4f8
02544D60: mov      x1, xzr
02544D64: mov      x19, x0
02544D68: bl       0x03eadb68
02544D6C: ldr      x8, [x20]
02544D70: mov      x1, x19
02544D74: ldr      x8, [x8, #0xb8]
02544D78: str      x19, [x8]
02544D7C: ldr      x8, [x20]
02544D80: ldp      x20, x19, [sp, #0x10]
02544D84: ldr      x0, [x8, #0xb8]
02544D88: ldr      x30, [sp], #0x20
02544D8C: b        0x0234b210
02544D90: mov      x1, xzr
02544D94: b        0x03eadb68
02544D98: stp      x30, x21, [sp, #-0x20]!
02544D9C: stp      x20, x19, [sp, #0x10]
02544DA0: adrp     x20, 0x53c5000
