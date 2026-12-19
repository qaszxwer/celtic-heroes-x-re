0241F8F4: ldr      x19, [sp, #0x10]
0241F8F8: ldp      x29, x30, [sp], #0x20
0241F8FC: autiasp  
0241F900: b        0x04df7a30
0241F904: paciasp  
0241F908: stp      x29, x30, [sp, #-0x20]!
0241F90C: str      x19, [sp, #0x10]
0241F910: mov      x29, sp
0241F914: mov      x19, x0
0241F918: bl       0x04df9950
0241F91C: mov      x0, x19
0241F920: ldr      x19, [sp, #0x10]
0241F924: ldp      x29, x30, [sp], #0x20
0241F928: autiasp  
0241F92C: b        0x04df7a30
0241F930: paciasp  
0241F934: stp      x29, x30, [sp, #-0x20]!
0241F938: str      x19, [sp, #0x10]
0241F93C: mov      x29, sp
0241F940: mov      x19, x0
0241F944: bl       0x04df9950
0241F948: mov      x0, x19
0241F94C: ldr      x19, [sp, #0x10]
0241F950: ldp      x29, x30, [sp], #0x20
0241F954: autiasp  
0241F958: b        0x04df7a30
0241F95C: paciasp  
0241F960: stp      x29, x30, [sp, #-0x20]!
0241F964: str      x19, [sp, #0x10]
0241F968: mov      x29, sp
0241F96C: mov      x19, x0
0241F970: bl       0x04df9950
0241F974: mov      x0, x19
0241F978: ldr      x19, [sp, #0x10]
0241F97C: ldp      x29, x30, [sp], #0x20
0241F980: autiasp  
0241F984: b        0x04df7a30
0241F988: paciasp  
0241F98C: stp      x29, x30, [sp, #-0x20]!
0241F990: str      x19, [sp, #0x10]
0241F994: mov      x29, sp
0241F998: mov      x19, x0
0241F99C: bl       0x04df9950
0241F9A0: mov      x0, x19
0241F9A4: ldr      x19, [sp, #0x10]
0241F9A8: ldp      x29, x30, [sp], #0x20
0241F9AC: autiasp  
0241F9B0: b        0x04df7a30
0241F9B4: paciasp  
0241F9B8: stp      x29, x30, [sp, #-0x20]!
0241F9BC: str      x19, [sp, #0x10]
0241F9C0: mov      x29, sp
0241F9C4: mov      x19, x0
0241F9C8: bl       0x04df9950
0241F9CC: mov      x0, x19
0241F9D0: ldr      x19, [sp, #0x10]
0241F9D4: ldp      x29, x30, [sp], #0x20
0241F9D8: autiasp  
0241F9DC: b        0x04df7a30
0241F9E0: bti      c
0241F9E4: ldr      x8, [x0, #0x8]
0241F9E8: ldr      x9, [x1, #0x8]
0241F9EC: cmp      x8, x9
0241F9F0: cset     w0, eq
0241F9F4: ret      
0241F9F8: bti      c
0241F9FC: mov      w0, wzr
0241FA00: ret      
0241FA04: bti      c
0241FA08: mov      w0, wzr
0241FA0C: ret      
0241FA10: bti      c
0241FA14: ldr      x8, [x0, #0x8]
0241FA18: ldr      x9, [x1, #0x8]
0241FA1C: cmp      x8, x9
0241FA20: cset     w0, eq
0241FA24: ret      
0241FA28: bti      c
0241FA2C: ldr      x8, [x0, #0x8]
0241FA30: ldr      x9, [x1, #0x8]
0241FA34: cmp      x8, x9
0241FA38: b.eq     0x0241fae0
0241FA3C: paciasp  
0241FA40: sub      sp, sp, #0x70
0241FA44: stp      x29, x30, [sp, #0x50]
0241FA48: stp      x20, x19, [sp, #0x60]
0241FA4C: add      x29, sp, #0x50
0241FA50: adrp     x8, 0x510f000
0241FA54: mov      x19, x2
0241FA58: adrp     x2, 0x510f000
0241FA5C: ldr      x8, [x8, #0x618]
0241FA60: ldr      x2, [x2, #0x620]
0241FA64: mov      x20, x0
0241FA68: mov      x0, x1
0241FA6C: mov      x3, xzr
0241FA70: mov      x1, x8
0241FA74: bl       0x04df99d0
0241FA78: cbz      x0, 0x0241facc
0241FA7C: movi     v0.2D, #0x0
0241FA80: mov      w8, #0x1
0241FA84: ldr      x2, [x19]
0241FA88: mov      x10, #-0x1
0241FA8C: mov      x1, sp
0241FA90: mov      w3, #0x1
0241FA94: stp      x0, xzr, [sp]
0241FA98: stp      x20, x10, [sp, #0x10]
0241FA9C: stur     q0, [sp, #0x3f]
0241FAA0: stp      q0, q0, [sp, #0x20]
0241FAA4: ldr      x9, [x0]
0241FAA8: str      w8, [sp, #0x48]
0241FAAC: ldr      x8, [x9, #0x38]
0241FAB0: blr      x8
0241FAB4: ldr      w8, [sp, #0x30]
0241FAB8: cmp      w8, #0x1
0241FABC: cset     w0, eq
0241FAC0: b.ne     0x0241facc
0241FAC4: ldr      x8, [sp, #0x20]
0241FAC8: str      x8, [x19]
0241FACC: ldp      x20, x19, [sp, #0x60]
0241FAD0: ldp      x29, x30, [sp, #0x50]
0241FAD4: add      sp, sp, #0x70
0241FAD8: autiasp  
0241FADC: ret      
0241FAE0: mov      w0, #0x1
0241FAE4: ret      
0241FAE8: paciasp  
0241FAEC: sub      sp, sp, #0x90
0241FAF0: stp      x30, x25, [sp, #0x50]
0241FAF4: stp      x24, x23, [sp, #0x60]
0241FAF8: stp      x22, x21, [sp, #0x70]
0241FAFC: stp      x20, x19, [sp, #0x80]
0241FB00: ldr      x8, [x0]
0241FB04: ldr      x9, [x2, #0x8]
0241FB08: ldp      x8, x20, [x8, #-0x10]
0241FB0C: ldr      x10, [x20, #0x8]
0241FB10: add      x19, x0, x8
0241FB14: cmp      x10, x9
0241FB18: b.eq     0x0241fc08
0241FB1C: tbnz     x3, #0x3f, 0x0241fba4
0241FB20: sub      x8, x0, x3
0241FB24: cmp      x8, x19
0241FB28: b.lt     0x0241fba4
0241FB2C: movi     v0.2D, #0x0
0241FB30: mov      w9, #0x1
0241FB34: stp      x20, x8, [sp]
0241FB38: stp      x2, x3, [sp, #0x10]
0241FB3C: mov      x21, x1
0241FB40: mov      x1, sp
0241FB44: str      xzr, [sp, #0x40]
0241FB48: mov      x23, x0
0241FB4C: mov      x0, x20
0241FB50: str      w9, [sp, #0x48]
0241FB54: mov      x24, x2
0241FB58: mov      x2, x19
0241FB5C: stp      q0, q0, [sp, #0x20]
0241FB60: mov      x25, x3
0241FB64: mov      x3, x19
0241FB68: strh     wzr, [sp, #0x4c]
0241FB6C: mov      w4, #0x1
0241FB70: mov      w5, wzr
0241FB74: strb     wzr, [sp, #0x4e]
