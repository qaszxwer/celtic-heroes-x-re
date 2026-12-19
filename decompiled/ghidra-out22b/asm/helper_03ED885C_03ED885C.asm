03ED885C: ldrb     w8, [x1]
03ED8860: cbnz     w8, 0x03ed8870
03ED8864: mov      x2, x1
03ED8868: mov      w1, #0xffffffff
03ED886C: b        0x03ed8910
03ED8870: str      x30, [sp, #-0x10]!
03ED8874: bl       0x03ed8878
03ED8878: str      x30, [sp, #-0x20]!
03ED887C: stp      x20, x19, [sp, #0x10]
03ED8880: adrp     x0, 0x50be000
03ED8884: ldr      x0, [x0, #0xe30]
03ED8888: bl       0x0234b278
03ED888C: mov      x1, xzr
03ED8890: bl       0x03eadb60
03ED8894: mov      x19, x0
03ED8898: adrp     x0, 0x509b000
03ED889C: ldr      x0, [x0, #0xf08]
03ED88A0: bl       0x0234b278
03ED88A4: bl       0x0234b4f8
03ED88A8: mov      x20, x0
03ED88AC: adrp     x0, 0x50be000
03ED88B0: ldr      x0, [x0, #0xe38]
03ED88B4: bl       0x0234b278
03ED88B8: mov      x2, x0
03ED88BC: mov      x0, x20
03ED88C0: mov      x1, x19
03ED88C4: mov      x3, xzr
03ED88C8: bl       0x03dd5a0c
03ED88CC: adrp     x0, 0x50be000
03ED88D0: ldr      x0, [x0, #0xe40]
03ED88D4: bl       0x0234b278
03ED88D8: mov      x1, x0
03ED88DC: mov      x0, x20
03ED88E0: bl       0x0234b3cc
03ED88E4: mov      x2, x1
03ED88E8: mov      w1, #0xffffffff
03ED88EC: b        0x03ed8910
