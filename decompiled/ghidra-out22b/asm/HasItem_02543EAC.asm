02543EAC: ldr      x21, [x8]
02543EB0: ldr      x8, [x21, #0x38]
02543EB4: cbnz     x8, 0x02543ec4
02543EB8: mov      x0, x21
02543EBC: bl       0x02385670
02543EC0: ldr      x8, [x21, #0x38]
02543EC4: ldr      x0, [x8, #0x10]
02543EC8: add      x8, x0, #0x135
02543ECC: ldrh     w8, [x8]
02543ED0: tbnz     w8, #0x0, 0x02543ed8
02543ED4: bl       0x02385614
02543ED8: ldr      w8, [x0, #0xe4]
02543EDC: cbnz     w8, 0x02543ee4
02543EE0: bl       0x0234b3dc
02543EE4: ldr      x8, [x21, #0x38]
02543EE8: ldr      x0, [x8, #0x10]
02543EEC: add      x8, x0, #0x135
02543EF0: ldrh     w8, [x8]
02543EF4: tbnz     w8, #0x0, 0x02543efc
02543EF8: bl       0x02385614
02543EFC: cbz      x20, 0x02544020
02543F00: adrp     x8, 0x5098000
02543F04: adrp     x9, 0x5093000
02543F08: ldr      x8, [x8, #0x660]
02543F0C: ldr      x9, [x9, #0x790]
02543F10: ldr      x10, [x0, #0xb8]
02543F14: ldr      x1, [x8]
02543F18: ldr      x2, [x10]
02543F1C: ldr      x3, [x9]
02543F20: mov      x0, x20
02543F24: bl       0x02b49ae0
02543F28: adrp     x8, 0x5091000
02543F2C: mov      x20, x0
02543F30: ldr      x8, [x8, #0xfb8]
02543F34: ldr      x0, [x8]
02543F38: mov      w1, #0x1
02543F3C: bl       0x0234b34c
02543F40: mov      x21, x0
02543F44: cbz      x0, 0x0254401c
02543F48: ldr      x8, [x21]
02543F4C: ldr      x1, [x8, #0x40]
02543F50: mov      x0, x19
02543F54: bl       0x0234b3e0
02543F58: cbz      x0, 0x02544024
02543F5C: ldr      w8, [x21, #0x18]
02543F60: cbz      w8, 0x02544038
02543F64: mov      x0, x21
02543F68: str      x19, [x0, #0x20]!
02543F6C: mov      x1, x19
02543F70: bl       0x0234b210
02543F74: cbz      x20, 0x0254401c
02543F78: adrp     x8, 0x5099000
02543F7C: ldr      x8, [x8, #0x1e8]
02543F80: ldr      x1, [x8]
02543F84: mov      x0, x20
02543F88: mov      x2, x21
