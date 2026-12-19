0241EC74: mov      w0, wzr
0241EC78: b        0x0241ed1c
0241EC7C: adrp     x20, 0x55f3000
0241EC80: add      x20, x20, #0xef0
0241EC84: mov      x19, x0
0241EC88: adrp     x8, 0xe71000
0241EC8C: add      x8, x8, #0x2f1
0241EC90: mov      x0, x20
0241EC94: str      x8, [x29, #0x18]
0241EC98: bl       0x04df8010
0241EC9C: cbnz     w0, 0x0241ed34
0241ECA0: ldrb     w23, [x19, #0x1]
0241ECA4: tbz      w23, #0x1, 0x0241ecc0
0241ECA8: ldr      w22, [x19, #0x4]
0241ECAC: mov      w0, #0xb2
0241ECB0: bl       0x04df8830
0241ECB4: mov      x21, x0
0241ECB8: cmp      w22, w21
0241ECBC: b.eq     0x0241ed5c
0241ECC0: ldrb     w22, [x19, #0x1]
0241ECC4: tbz      w22, #0x1, 0x0241ece0
0241ECC8: orr      w8, w22, #0x4
0241ECCC: strb     w8, [x19, #0x1]
0241ECD0: add      x0, x20, #0x28
0241ECD4: mov      x1, x20
0241ECD8: bl       0x04df83f0
0241ECDC: b        0x0241ecc0
0241ECE0: cmp      w22, #0x1
0241ECE4: b.eq     0x0241ed04
0241ECE8: tbnz     w23, #0x1, 0x0241ecf8
0241ECEC: mov      w0, #0xb2
0241ECF0: bl       0x04df8830
0241ECF4: mov      w21, w0
0241ECF8: mov      w8, #0x2
0241ECFC: str      w21, [x19, #0x4]
0241ED00: strb     w8, [x19, #0x1]
0241ED04: adrp     x0, 0x55f3000
0241ED08: add      x0, x0, #0xef0
0241ED0C: bl       0x04df8020
0241ED10: cbnz     w0, 0x0241ed48
0241ED14: cmp      w22, #0x1
0241ED18: cset     w0, ne
0241ED1C: ldp      x20, x19, [sp, #0x30]
0241ED20: ldr      x23, [sp, #0x10]
0241ED24: ldp      x22, x21, [sp, #0x20]
0241ED28: ldp      x29, x30, [sp], #0x40
0241ED2C: autiasp  
0241ED30: ret      
0241ED34: adrp     x0, 0xe43000
0241ED38: add      x0, x0, #0x269
0241ED3C: adrp     x1, 0xe71000
0241ED40: add      x1, x1, #0x2f1
0241ED44: bl       0x0241f704
0241ED48: adrp     x0, 0xe33000
0241ED4C: add      x0, x0, #0xaf1
0241ED50: adrp     x1, 0xe71000
0241ED54: add      x1, x1, #0x2f1
0241ED58: bl       0x0241f704
0241ED5C: adrp     x0, 0xe7f000
0241ED60: add      x0, x0, #0x8ca
0241ED64: bl       0x0241f704
0241ED68: b        0x0241ed70
0241ED6C: bl       0x01f38ae0
0241ED70: mov      x19, x0
0241ED74: add      x0, x29, #0x18
0241ED78: bl       0x0241eec8
0241ED7C: mov      x0, x19
0241ED80: bl       0x0243c3cc
0241ED84: paciasp  
0241ED88: stp      x29, x30, [sp, #-0x30]!
0241ED8C: str      x21, [sp, #0x10]
0241ED90: stp      x20, x19, [sp, #0x20]
0241ED94: mov      x29, sp
0241ED98: mov      w21, #0x1
0241ED9C: mov      x19, x0
0241EDA0: stlrb    w21, [x0]
0241EDA4: adrp     x0, 0x55f3000
0241EDA8: add      x0, x0, #0xef0
0241EDAC: bl       0x04df8010
0241EDB0: cbnz     w0, 0x0241edf4
0241EDB4: ldrb     w20, [x19, #0x1]
0241EDB8: strb     w21, [x19, #0x1]
0241EDBC: adrp     x0, 0x55f3000
0241EDC0: add      x0, x0, #0xef0
0241EDC4: bl       0x04df8020
0241EDC8: cbnz     w0, 0x0241ee00
0241EDCC: tbz      w20, #0x2, 0x0241ede0
0241EDD0: adrp     x0, 0x55f3000
0241EDD4: add      x0, x0, #0xf18
0241EDD8: bl       0x04df8420
0241EDDC: cbnz     w0, 0x0241ee14
0241EDE0: ldp      x20, x19, [sp, #0x20]
0241EDE4: ldr      x21, [sp, #0x10]
0241EDE8: ldp      x29, x30, [sp], #0x30
0241EDEC: autiasp  
0241EDF0: ret      
0241EDF4: adrp     x0, 0xe43000
0241EDF8: add      x0, x0, #0x269
0241EDFC: b        0x0241ee1c
0241EE00: adrp     x0, 0xe33000
0241EE04: add      x0, x0, #0xaf1
0241EE08: adrp     x1, 0xe4c000
0241EE0C: add      x1, x1, #0x79a
0241EE10: bl       0x0241f704
0241EE14: adrp     x0, 0xe82000
0241EE18: add      x0, x0, #0x6ce
0241EE1C: adrp     x1, 0xe4c000
0241EE20: add      x1, x1, #0x79a
0241EE24: bl       0x0241f704
0241EE28: bl       0x01f38ae0
0241EE2C: paciasp  
0241EE30: stp      x29, x30, [sp, #-0x20]!
0241EE34: stp      x20, x19, [sp, #0x10]
0241EE38: mov      x29, sp
0241EE3C: mov      x19, x0
0241EE40: adrp     x0, 0x55f3000
0241EE44: add      x0, x0, #0xef0
0241EE48: bl       0x04df8010
0241EE4C: cbnz     w0, 0x0241ee90
0241EE50: ldrb     w20, [x19, #0x1]
0241EE54: str      wzr, [x19, #0x4]
0241EE58: strb     wzr, [x19, #0x1]
0241EE5C: adrp     x0, 0x55f3000
0241EE60: add      x0, x0, #0xef0
0241EE64: bl       0x04df8020
0241EE68: cbnz     w0, 0x0241ee9c
0241EE6C: tbz      w20, #0x2, 0x0241ee80
0241EE70: adrp     x0, 0x55f3000
0241EE74: add      x0, x0, #0xf18
0241EE78: bl       0x04df8420
0241EE7C: cbnz     w0, 0x0241eeb0
0241EE80: ldp      x20, x19, [sp, #0x10]
0241EE84: ldp      x29, x30, [sp], #0x20
0241EE88: autiasp  
0241EE8C: ret      
0241EE90: adrp     x0, 0xe43000
0241EE94: add      x0, x0, #0x269
0241EE98: b        0x0241eeb8
0241EE9C: adrp     x0, 0xe33000
0241EEA0: add      x0, x0, #0xaf1
0241EEA4: adrp     x1, 0xe6b000
0241EEA8: add      x1, x1, #0x934
0241EEAC: bl       0x0241f704
0241EEB0: adrp     x0, 0xe82000
0241EEB4: add      x0, x0, #0x6ce
0241EEB8: adrp     x1, 0xe6b000
0241EEBC: add      x1, x1, #0x934
0241EEC0: bl       0x0241f704
0241EEC4: bl       0x01f38ae0
0241EEC8: paciasp  
0241EECC: stp      x29, x30, [sp, #-0x20]!
0241EED0: str      x19, [sp, #0x10]
0241EED4: mov      x29, sp
0241EED8: mov      x19, x0
0241EEDC: adrp     x0, 0x55f3000
0241EEE0: add      x0, x0, #0xef0
0241EEE4: bl       0x04df8020
0241EEE8: cbnz     w0, 0x0241eefc
0241EEEC: ldr      x19, [sp, #0x10]
0241EEF0: ldp      x29, x30, [sp], #0x20
0241EEF4: autiasp  
