02544A40: mov      x0, x20
02544A44: ldr      x1, [x8]
02544A48: bl       0x03555594
02544A4C: cbz      x0, 0x02544ae0
02544A50: ldr      x8, [x0]
02544A54: ldp      x9, x1, [x8, #0x168]
02544A58: blr      x9
02544A5C: ldr      x8, [x22]
02544A60: mov      x20, x0
02544A64: mov      x0, x8
02544A68: bl       0x0234b4f8
02544A6C: mov      x1, xzr
02544A70: mov      x19, x0
02544A74: bl       0x03eadb68
02544A78: mov      x0, x19
02544A7C: mov      x1, x20
02544A80: str      w21, [x19, #0x18]
02544A84: str      x20, [x0, #0x10]!
02544A88: bl       0x0234b210
02544A8C: mov      x0, x19
02544A90: ldp      x20, x19, [sp, #0x20]
02544A94: ldp      x22, x21, [sp, #0x10]
02544A98: ldr      x30, [sp], #0x30
02544A9C: ret      
02544AA0: ldp      x9, x1, [x8, #0x168]
02544AA4: mov      x0, x19
02544AA8: blr      x9
02544AAC: mov      x1, xzr
02544AB0: bl       0x03ce36f8
02544AB4: mov      x20, xzr
02544AB8: tbnz     w0, #0x0, 0x02544984
02544ABC: ldr      x8, [x19]
02544AC0: mov      x0, x19
02544AC4: ldp      x9, x1, [x8, #0x168]
02544AC8: blr      x9
02544ACC: mov      x1, xzr
02544AD0: bl       0x025dea68
02544AD4: cbz      x0, 0x02544980
02544AD8: mov      x19, x0
02544ADC: b        0x0254492c
02544AE0: bl       0x0234b518
02544AE4: str      x30, [sp, #-0x30]!
02544AE8: stp      x22, x21, [sp, #0x10]
02544AEC: stp      x20, x19, [sp, #0x20]
02544AF0: adrp     x21, 0x53c5000
02544AF4: adrp     x20, 0x5098000
02544AF8: mov      x19, x1
02544AFC: ldrb     w8, [x21, #0xb68]
02544B00: ldr      x20, [x20, #0xac0]
02544B04: tbnz     w8, #0x0, 0x02544b7c
02544B08: adrp     x0, 0x5092000
02544B0C: ldr      x0, [x0, #0xe8]
02544B10: bl       0x0234b264
02544B14: adrp     x0, 0x5098000
02544B18: ldr      x0, [x0, #0xac8]
02544B1C: bl       0x0234b264
02544B20: adrp     x0, 0x5098000
02544B24: ldr      x0, [x0, #0x760]
02544B28: bl       0x0234b264
02544B2C: adrp     x0, 0x5098000
02544B30: ldr      x0, [x0, #0x768]
02544B34: bl       0x0234b264
02544B38: adrp     x0, 0x5098000
02544B3C: ldr      x0, [x0, #0xac0]
02544B40: bl       0x0234b264
02544B44: adrp     x0, 0x5098000
02544B48: ldr      x0, [x0, #0x770]
02544B4C: bl       0x0234b264
02544B50: adrp     x0, 0x5098000
02544B54: ldr      x0, [x0, #0x790]
02544B58: bl       0x0234b264
02544B5C: adrp     x0, 0x5098000
02544B60: ldr      x0, [x0, #0xae8]
02544B64: bl       0x0234b264
02544B68: adrp     x0, 0x5098000
02544B6C: ldr      x0, [x0, #0xaf0]
02544B70: bl       0x0234b264
02544B74: mov      w8, #0x1
02544B78: strb     w8, [x21, #0xb68]
02544B7C: adrp     x21, 0x5098000
02544B80: mov      x0, x19
02544B84: ldr      x21, [x21, #0x768]
02544B88: ldr      x1, [x20]
02544B8C: bl       0x0234b3e0
02544B90: cbz      x0, 0x02544cc8
02544B94: cbz      x19, 0x02544ce8
02544B98: ldr      x8, [x21]
02544B9C: ldr      x9, [x19]
02544BA0: ldrb     w11, [x9, #0x130]
02544BA4: ldrb     w10, [x8, #0x130]
02544BA8: cmp      w11, w10
02544BAC: b.cc     0x02544ce4
02544BB0: ldr      x9, [x9, #0xc8]
02544BB4: add      x9, x9, x10, LSL #0x3
02544BB8: ldur     x9, [x9, #-0x8]
02544BBC: cmp      x9, x8
02544BC0: b.ne     0x02544ce4
02544BC4: adrp     x8, 0x5098000
02544BC8: mov      x0, x19
