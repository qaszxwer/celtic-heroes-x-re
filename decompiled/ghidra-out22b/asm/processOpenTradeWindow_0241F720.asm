0241F720: add      x29, sp, #0x120
0241F724: stp      x1, x2, [sp, #0x88]
0241F728: adrp     x20, 0x510f000
0241F72C: mov      x19, x0
0241F730: stp      x3, x4, [sp, #0x98]
0241F734: adrp     x0, 0xe88000
0241F738: add      x0, x0, #0x610
0241F73C: stp      x5, x6, [sp, #0xa8]
0241F740: mov      w1, #0xb
0241F744: mov      w2, #0x1
0241F748: str      x7, [sp, #0xb8]
0241F74C: stp      q0, q1, [sp]
0241F750: stp      q2, q3, [sp, #0x20]
0241F754: stp      q4, q5, [sp, #0x40]
0241F758: stp      q6, q7, [sp, #0x60]
0241F75C: ldr      x20, [x20, #0x610]
0241F760: add      x3, x20, #0x130
0241F764: bl       0x04df8fc0
0241F768: mov      x21, #-0x38
0241F76C: mov      x8, sp
0241F770: add      x9, sp, #0x88
0241F774: movk     x21, #0xff80, LSL #32
0241F778: add      x22, x8, #0x80
0241F77C: add      x23, x9, #0x38
0241F780: add      x24, x29, #0x50
0241F784: stp      x22, x21, [x29, #-0x10]
0241F788: add      x0, x20, #0x130
0241F78C: stp      x24, x23, [x29, #-0x20]
0241F790: sub      x2, x29, #0x40
0241F794: mov      x1, x19
0241F798: ldp      q1, q0, [x29, #-0x20]
0241F79C: stp      q1, q0, [x29, #-0x40]
0241F7A0: bl       0x04df8810
0241F7A4: add      x1, x20, #0x130
0241F7A8: mov      w0, #0xa
0241F7AC: bl       0x04df9980
0241F7B0: stp      x22, x21, [x29, #-0x10]
0241F7B4: add      x0, x29, #0x18
0241F7B8: sub      x2, x29, #0x60
0241F7BC: stp      x24, x23, [x29, #-0x20]
0241F7C0: mov      x1, x19
0241F7C4: ldp      q1, q0, [x29, #-0x20]
0241F7C8: stp      q1, q0, [x29, #-0x60]
0241F7CC: bl       0x04df91e0
0241F7D0: ldr      x0, [x29, #0x18]
0241F7D4: bl       0x04df9990
0241F7D8: adrp     x0, 0xe85000
0241F7DC: add      x0, x0, #0xa12
0241F7E0: mov      w1, wzr
0241F7E4: mov      w2, wzr
0241F7E8: bl       0x04df99a0
0241F7EC: ldr      x2, [x29, #0x18]
0241F7F0: adrp     x1, 0xe57000
0241F7F4: add      x1, x1, #0xece
0241F7F8: mov      w0, #0x2
0241F7FC: bl       0x04df99b0
0241F800: bl       0x04df99c0
0241F804: bl       0x04df7a90
0241F808: bti      c
0241F80C: b        0x04df9950
0241F810: bti      c
0241F814: brk      0x1
0241F818: bti      c
0241F81C: ret      
0241F820: bti      c
0241F824: ret      
0241F828: paciasp  
0241F82C: stp      x29, x30, [sp, #-0x20]!
0241F830: str      x19, [sp, #0x10]
0241F834: mov      x29, sp
0241F838: mov      x19, x0
0241F83C: bl       0x04df9950
0241F840: mov      x0, x19
0241F844: ldr      x19, [sp, #0x10]
0241F848: ldp      x29, x30, [sp], #0x20
0241F84C: autiasp  
0241F850: b        0x04df7a30
0241F854: paciasp  
0241F858: stp      x29, x30, [sp, #-0x20]!
0241F85C: str      x19, [sp, #0x10]
0241F860: mov      x29, sp
0241F864: mov      x19, x0
0241F868: bl       0x04df9950
0241F86C: mov      x0, x19
0241F870: ldr      x19, [sp, #0x10]
0241F874: ldp      x29, x30, [sp], #0x20
0241F878: autiasp  
0241F87C: b        0x04df7a30
0241F880: paciasp  
0241F884: stp      x29, x30, [sp, #-0x20]!
0241F888: str      x19, [sp, #0x10]
0241F88C: mov      x29, sp
0241F890: mov      x19, x0
0241F894: bl       0x04df9950
0241F898: mov      x0, x19
0241F89C: ldr      x19, [sp, #0x10]
0241F8A0: ldp      x29, x30, [sp], #0x20
0241F8A4: autiasp  
0241F8A8: b        0x04df7a30
0241F8AC: paciasp  
0241F8B0: stp      x29, x30, [sp, #-0x20]!
0241F8B4: str      x19, [sp, #0x10]
0241F8B8: mov      x29, sp
0241F8BC: mov      x19, x0
0241F8C0: bl       0x04df9950
0241F8C4: mov      x0, x19
0241F8C8: ldr      x19, [sp, #0x10]
0241F8CC: ldp      x29, x30, [sp], #0x20
0241F8D0: autiasp  
0241F8D4: b        0x04df7a30
0241F8D8: paciasp  
0241F8DC: stp      x29, x30, [sp, #-0x20]!
0241F8E0: str      x19, [sp, #0x10]
0241F8E4: mov      x29, sp
0241F8E8: mov      x19, x0
0241F8EC: bl       0x04df9950
0241F8F0: mov      x0, x19
