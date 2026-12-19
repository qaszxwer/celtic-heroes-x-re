03ED88F0: b        0x023594d0
03ED88F4: ldrb     w8, [x1]
03ED88F8: cbnz     w8, 0x03ed8908
03ED88FC: mov      x2, x1
03ED8900: mov      w1, wzr
03ED8904: b        0x03ed8910
03ED8908: str      x30, [sp, #-0x10]!
03ED890C: bl       0x03ed8878
03ED8910: stp      x30, x19, [sp, #-0x10]!
03ED8914: cbz      x0, 0x03ed8928
03ED8918: cmn      w1, #0x2
03ED891C: b.le     0x03ed895c
03ED8920: ldp      x30, x19, [sp], #0x10
03ED8924: b        0x02359530
03ED8928: adrp     x0, 0x5092000
03ED892C: ldr      x0, [x0, #0xf0]
03ED8930: bl       0x0234b278
03ED8934: bl       0x0234b4f8
03ED8938: mov      x19, x0
03ED893C: adrp     x0, 0x5099000
03ED8940: ldr      x0, [x0, #0x820]
03ED8944: bl       0x0234b278
03ED8948: mov      x1, x0
03ED894C: mov      x0, x19
03ED8950: mov      x2, xzr
03ED8954: bl       0x03dd5994
03ED8958: b        0x03ed898c
03ED895C: adrp     x0, 0x5092000
03ED8960: ldr      x0, [x0, #0x2b8]
03ED8964: bl       0x0234b278
03ED8968: bl       0x0234b4f8
03ED896C: mov      x19, x0
03ED8970: adrp     x0, 0x50be000
03ED8974: ldr      x0, [x0, #0xa40]
03ED8978: bl       0x0234b278
03ED897C: mov      x1, x0
03ED8980: mov      x0, x19
03ED8984: mov      x2, xzr
03ED8988: bl       0x03ddd3d8
03ED898C: adrp     x0, 0x50be000
