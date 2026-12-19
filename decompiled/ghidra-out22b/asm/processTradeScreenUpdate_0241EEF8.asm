0241EEF8: ret      
0241EEFC: ldr      x1, [x19]
0241EF00: adrp     x0, 0xe33000
0241EF04: add      x0, x0, #0xaf1
0241EF08: bl       0x0241f704
0241EF0C: bl       0x01f38ae0
0241EF10: bti      c
0241EF14: adrp     x8, 0x510f000
0241EF18: ldr      x8, [x8, #0x5c0]
0241EF1C: ldar     x0, [x8]
0241EF20: ret      
0241EF24: paciasp  
0241EF28: stp      x30, x19, [sp, #-0x10]!
0241EF2C: bl       0x04df9880
0241EF30: cbz      x0, 0x0241ef3c
0241EF34: ldr      x19, [x0]
0241EF38: cbnz     x19, 0x0241ef4c
0241EF3C: adrp     x8, 0x510f000
0241EF40: ldr      x8, [x8, #0x5c8]
0241EF44: ldar     x0, [x8]
0241EF48: bl       0x0241efb0
0241EF4C: add      x0, x19, #0x60
0241EF50: bl       0x02439c08
0241EF54: tbz      w0, #0x0, 0x0241ef3c
0241EF58: ldr      x0, [x19, #0x28]
0241EF5C: bl       0x0241efb0
0241EF60: bl       0x01f38ae0
0241EF64: paciasp  
0241EF68: stp      x29, x30, [sp, #-0x10]!
0241EF6C: mov      x29, sp
0241EF70: blr      x0
0241EF74: adrp     x0, 0xe3a000
0241EF78: add      x0, x0, #0x269
0241EF7C: bl       0x0241f704
0241EF80: paciasp  
0241EF84: stp      x29, x30, [sp, #-0x10]!
0241EF88: mov      x29, sp
0241EF8C: adrp     x8, 0x510f000
0241EF90: ldr      x8, [x8, #0x5c0]
0241EF94: ldar     x0, [x8]
0241EF98: bl       0x0241ef64
0241EF9C: bti      c
0241EFA0: adrp     x8, 0x510f000
0241EFA4: ldr      x8, [x8, #0x5c8]
0241EFA8: ldar     x0, [x8]
0241EFAC: ret      
0241EFB0: paciasp  
0241EFB4: stp      x29, x30, [sp, #-0x10]!
0241EFB8: mov      x29, sp
0241EFBC: blr      x0
0241EFC0: adrp     x0, 0xe49000
0241EFC4: add      x0, x0, #0x1a8
0241EFC8: bl       0x0241f704
0241EFCC: bl       0x04df7570
0241EFD0: adrp     x0, 0xe60000
0241EFD4: add      x0, x0, #0xa19
0241EFD8: bl       0x0241f704
0241EFDC: bl       0x01f38ae0
0241EFE0: bti      c
0241EFE4: adrp     x8, 0x510f000
0241EFE8: ldr      x8, [x8, #0x5d0]
0241EFEC: ldar     x0, [x8]
0241EFF0: ret      
0241EFF4: paciasp  
0241EFF8: stp      x29, x30, [sp, #-0x30]!
0241EFFC: str      x21, [sp, #0x10]
0241F000: stp      x20, x19, [sp, #0x20]
0241F004: mov      x29, sp
0241F008: bl       0x04df9880
0241F00C: cbz      x0, 0x0241f018
0241F010: ldr      x19, [x0]
0241F014: cbnz     x19, 0x0241f024
0241F018: adrp     x0, 0xe8b000
0241F01C: add      x0, x0, #0x60d
0241F020: bl       0x0241f704
0241F024: add      x0, x19, #0x60
0241F028: bl       0x02439c08
0241F02C: tbz      w0, #0x0, 0x0241f058
0241F030: add      x0, x19, #0x60
0241F034: bl       0x02439bfc
0241F038: mov      x8, #0x2b01
0241F03C: movk     x8, #0x432b, LSL #16
0241F040: movk     x8, #0x4e47, LSL #32
0241F044: movk     x8, #0x434c, LSL #48
0241F048: cmp      x0, x8
0241F04C: b.ne     0x0241f06c
0241F050: ldr      x8, [x19, #0x8]
0241F054: b        0x0241f070
0241F058: adrp     x8, 0x53c5000
0241F05C: adrp     x0, 0xe5d000
0241F060: add      x0, x0, #0xf53
0241F064: ldr      x1, [x8, #0x10]
0241F068: bl       0x0241f704
0241F06C: add      x8, x19, #0x80
0241F070: ldr      x20, [x19, #0x10]
0241F074: mov      x1, xzr
0241F078: mov      x2, xzr
0241F07C: mov      x3, xzr
0241F080: str      x8, [x29, #0x18]
0241F084: ldr      x19, [x20, #0x8]
0241F088: mov      x0, x19
0241F08C: bl       0x04df98c0
0241F090: adrp     x8, 0x510f000
0241F094: cmp      x0, #0x0
0241F098: nop      
0241F09C: adr      x10, 0x241f1ec
0241F0A0: ldr      x8, [x8, #0xa8]
0241F0A4: nop      
0241F0A8: adr      x11, 0x241f1f4
0241F0AC: csel     x19, x19, x0, eq
0241F0B0: ldr      x9, [x8]
0241F0B4: csel     x21, x11, x10, eq
0241F0B8: ldr      x9, [x9, #0x20]
0241F0BC: add      x2, x29, #0x18
0241F0C0: mov      x0, x8
0241F0C4: mov      x1, x20
0241F0C8: blr      x9
0241F0CC: tbz      w0, #0x0, 0x0241f100
0241F0D0: ldr      x0, [x29, #0x18]
0241F0D4: adrp     x9, 0x53c5000
0241F0D8: ldr      x20, [x9, #0x10]
0241F0DC: ldr      x8, [x0]
0241F0E0: ldr      x8, [x8, #0x10]
0241F0E4: blr      x8
0241F0E8: mov      x3, x0
0241F0EC: adrp     x0, 0xe76000
0241F0F0: add      x0, x0, #0x927
0241F0F4: mov      x1, x20
0241F0F8: mov      x2, x19
0241F0FC: bl       0x0241f704
0241F100: adrp     x8, 0x53c5000
0241F104: ldr      x1, [x8, #0x10]
0241F108: adrp     x0, 0xe51000
0241F10C: add      x0, x0, #0xfda
0241F110: mov      x2, x19
0241F114: bl       0x0241f704
0241F118: mov      x20, x0
0241F11C: cbnz     x19, 0x0241f12c
0241F120: b        0x0241f134
0241F124: mov      x20, x0
0241F128: cbz      x19, 0x0241f134
0241F12C: mov      x0, x19
0241F130: blr      x21
0241F134: mov      x0, x20
0241F138: bl       0x0243c3cc
0241F13C: bl       0x01f38ae0
0241F140: paciasp  
0241F144: stp      x29, x30, [sp, #-0x10]!
0241F148: mov      x29, sp
0241F14C: adrp     x8, 0x53c5000
0241F150: adrp     x9, 0xe60000
0241F154: add      x9, x9, #0xa4b
0241F158: str      x9, [x8, #0x10]
0241F15C: bl       0x04df7590
0241F160: paciasp  
0241F164: stp      x29, x30, [sp, #-0x10]!
0241F168: mov      x29, sp
0241F16C: adrp     x1, 0x510f000
0241F170: cmp      x0, #0x0
0241F174: nop      
0241F178: adr      x8, 0x241f140
0241F17C: ldr      x1, [x1, #0x5c0]
0241F180: csel     x0, x8, x0, eq
0241F184: bl       0x0243bff0
0241F188: ldp      x29, x30, [sp], #0x10
0241F18C: autiasp  
0241F190: ret      
0241F194: paciasp  
0241F198: stp      x29, x30, [sp, #-0x10]!
0241F19C: mov      x29, sp
0241F1A0: adrp     x1, 0x510f000
0241F1A4: cmp      x0, #0x0
0241F1A8: nop      
0241F1AC: adr      x8, 0x241eff4
0241F1B0: ldr      x1, [x1, #0x5c8]
0241F1B4: csel     x0, x8, x0, eq
0241F1B8: bl       0x0243bff0
0241F1BC: ldp      x29, x30, [sp], #0x10
0241F1C0: autiasp  
0241F1C4: ret      
0241F1C8: paciasp  
0241F1CC: stp      x29, x30, [sp, #-0x10]!
0241F1D0: mov      x29, sp
0241F1D4: adrp     x1, 0x510f000
0241F1D8: ldr      x1, [x1, #0x5d0]
0241F1DC: bl       0x0243bff0
0241F1E0: ldp      x29, x30, [sp], #0x10
0241F1E4: autiasp  
0241F1E8: ret      
0241F1EC: bti      c
0241F1F0: b        0x04df7aa0
0241F1F4: bti      c
0241F1F8: ret      
0241F1FC: paciasp  
0241F200: stp      x29, x30, [sp, #-0x10]!
0241F204: mov      x29, sp
0241F208: adrp     x0, 0x53c5000
0241F20C: add      x0, x0, #0x18
0241F210: bl       0x04df98d0
0241F214: ldp      x29, x30, [sp], #0x10
0241F218: autiasp  
0241F21C: ret      
0241F220: paciasp  
0241F224: stp      x29, x30, [sp, #-0x10]!
0241F228: mov      x29, sp
0241F22C: adrp     x0, 0x53c5000
0241F230: add      x0, x0, #0x18
0241F234: bl       0x04df98d0
0241F238: ldp      x29, x30, [sp], #0x10
0241F23C: autiasp  
0241F240: ret      
0241F244: paciasp  
0241F248: stp      x29, x30, [sp, #-0x10]!
0241F24C: mov      x29, sp
0241F250: adrp     x0, 0xe30000
0241F254: add      x0, x0, #0xcc9
0241F258: bl       0x0241f704
0241F25C: paciasp  
0241F260: stp      x29, x30, [sp, #-0x10]!
0241F264: mov      x29, sp
0241F268: adrp     x0, 0xe6b000
0241F26C: add      x0, x0, #0x946
0241F270: bl       0x0241f704
0241F274: bti      c
0241F278: ret      
0241F27C: paciasp  
0241F280: stp      x29, x30, [sp, #-0x20]!
0241F284: str      x19, [sp, #0x10]
