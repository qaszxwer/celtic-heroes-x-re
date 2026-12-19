02544F20: cbz      x20, 0x02544fac
02544F24: adrp     x21, 0x5098000
02544F28: mov      x0, x20
02544F2C: mov      x1, x19
02544F30: ldr      x21, [x21, #0x510]
02544F34: str      x19, [x0, #0x10]!
02544F38: bl       0x0234b210
02544F3C: ldr      x8, [x21]
02544F40: ldr      x8, [x8, #0xb8]
02544F44: ldr      x8, [x8]
02544F48: cbz      x8, 0x02544fa0
02544F4C: adrp     x8, 0x5091000
02544F50: adrp     x19, 0x5099000
02544F54: adrp     x21, 0x5098000
02544F58: ldr      x8, [x8, #0xba8]
02544F5C: ldr      x19, [x19, #0x260]
02544F60: ldr      x21, [x21, #0x650]
02544F64: ldr      x0, [x8]
02544F68: bl       0x0234b4f8
02544F6C: ldr      x2, [x19]
02544F70: mov      x1, x20
02544F74: mov      x3, xzr
02544F78: mov      x19, x0
02544F7C: bl       0x03ddb648
02544F80: ldr      x0, [x21]
02544F84: ldr      w8, [x0, #0xe4]
02544F88: cbnz     w8, 0x02544f90
02544F8C: bl       0x0234b3dc
02544F90: mov      x0, x19
