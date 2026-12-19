02542C54: bl       0x0234b970
02542C58: str      x30, [sp, #-0x40]!
02542C5C: stp      x24, x23, [sp, #0x10]
02542C60: stp      x22, x21, [sp, #0x20]
02542C64: stp      x20, x19, [sp, #0x30]
02542C68: adrp     x21, 0x53c5000
02542C6C: mov      x19, x1
02542C70: mov      x20, x0
02542C74: ldrb     w8, [x21, #0xb51]
02542C78: tbnz     w8, #0x0, 0x02542c90
02542C7C: adrp     x0, 0x5095000
02542C80: ldr      x0, [x0, #0x5a0]
02542C84: bl       0x0234b264
02542C88: mov      w8, #0x1
02542C8C: strb     w8, [x21, #0xb51]
02542C90: adrp     x24, 0x5095000
02542C94: ldr      x24, [x24, #0x5a0]
02542C98: ldr      x21, [x20, #0x80]!
02542C9C: mov      x0, x21
02542CA0: mov      x1, x19
02542CA4: mov      x2, xzr
02542CA8: bl       0x03eb1aa4
02542CAC: cbz      x0, 0x02542ccc
02542CB0: ldr      x23, [x24]
02542CB4: mov      x22, x0
02542CB8: mov      x1, x23
02542CBC: bl       0x0234b3e0
02542CC0: mov      x1, x0
02542CC4: cbnz     x0, 0x02542cd0
02542CC8: b        0x02542cfc
02542CCC: mov      x1, xzr
02542CD0: mov      x0, x20
02542CD4: mov      x2, x21
02542CD8: bl       0x02385174
02542CDC: cmp      x0, x21
02542CE0: mov      x21, x0
02542CE4: b.ne     0x02542c9c
02542CE8: ldp      x20, x19, [sp, #0x30]
02542CEC: ldp      x22, x21, [sp, #0x20]
02542CF0: ldp      x24, x23, [sp, #0x10]
02542CF4: ldr      x30, [sp], #0x40
02542CF8: ret      
02542CFC: mov      x0, x22
02542D00: mov      x1, x23
02542D04: bl       0x0234b970
02542D08: str      x30, [sp, #-0x40]!
02542D0C: stp      x24, x23, [sp, #0x10]
02542D10: stp      x22, x21, [sp, #0x20]
02542D14: stp      x20, x19, [sp, #0x30]
02542D18: adrp     x21, 0x53c5000
02542D1C: mov      x19, x1
02542D20: mov      x20, x0
02542D24: ldrb     w8, [x21, #0xb52]
02542D28: tbnz     w8, #0x0, 0x02542d40
02542D2C: adrp     x0, 0x5098000
02542D30: ldr      x0, [x0, #0xb98]
02542D34: bl       0x0234b264
02542D38: mov      w8, #0x1
02542D3C: strb     w8, [x21, #0xb52]
02542D40: adrp     x24, 0x5098000
02542D44: ldr      x24, [x24, #0xb98]
02542D48: ldr      x21, [x20, #0x88]!
02542D4C: mov      x0, x21
02542D50: mov      x1, x19
02542D54: mov      x2, xzr
02542D58: bl       0x03eb18b8
02542D5C: cbz      x0, 0x02542d7c
02542D60: ldr      x23, [x24]
02542D64: mov      x22, x0
02542D68: mov      x1, x23
02542D6C: bl       0x0234b3e0
02542D70: mov      x1, x0
02542D74: cbnz     x0, 0x02542d80
02542D78: b        0x02542dac
02542D7C: mov      x1, xzr
02542D80: mov      x0, x20
02542D84: mov      x2, x21
02542D88: bl       0x02385174
02542D8C: cmp      x0, x21
02542D90: mov      x21, x0
02542D94: b.ne     0x02542d4c
02542D98: ldp      x20, x19, [sp, #0x30]
02542D9C: ldp      x22, x21, [sp, #0x20]
02542DA0: ldp      x24, x23, [sp, #0x10]
02542DA4: ldr      x30, [sp], #0x40
02542DA8: ret      
02542DAC: mov      x0, x22
02542DB0: mov      x1, x23
02542DB4: bl       0x0234b970
02542DB8: str      x30, [sp, #-0x40]!
02542DBC: stp      x24, x23, [sp, #0x10]
02542DC0: stp      x22, x21, [sp, #0x20]
02542DC4: stp      x20, x19, [sp, #0x30]
02542DC8: adrp     x21, 0x53c5000
02542DCC: mov      x19, x1
02542DD0: mov      x20, x0
02542DD4: ldrb     w8, [x21, #0xb53]
02542DD8: tbnz     w8, #0x0, 0x02542df0
02542DDC: adrp     x0, 0x5098000
02542DE0: ldr      x0, [x0, #0xb98]
02542DE4: bl       0x0234b264
02542DE8: mov      w8, #0x1
02542DEC: strb     w8, [x21, #0xb53]
02542DF0: adrp     x24, 0x5098000
02542DF4: ldr      x24, [x24, #0xb98]
02542DF8: ldr      x21, [x20, #0x88]!
02542DFC: mov      x0, x21
02542E00: mov      x1, x19
02542E04: mov      x2, xzr
02542E08: bl       0x03eb1aa4
02542E0C: cbz      x0, 0x02542e2c
02542E10: ldr      x23, [x24]
02542E14: mov      x22, x0
02542E18: mov      x1, x23
02542E1C: bl       0x0234b3e0
02542E20: mov      x1, x0
02542E24: cbnz     x0, 0x02542e30
02542E28: b        0x02542e5c
02542E2C: mov      x1, xzr
02542E30: mov      x0, x20
02542E34: mov      x2, x21
02542E38: bl       0x02385174
02542E3C: cmp      x0, x21
02542E40: mov      x21, x0
02542E44: b.ne     0x02542dfc
