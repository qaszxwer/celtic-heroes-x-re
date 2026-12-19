02544DA4: adrp     x21, 0x5099000
02544DA8: mov      x19, x1
02544DAC: ldrb     w8, [x20, #0xb6a]
02544DB0: ldr      x21, [x21, #0x248]
02544DB4: tbnz     w8, #0x0, 0x02544dfc
02544DB8: adrp     x0, 0x5091000
02544DBC: ldr      x0, [x0, #0xba8]
02544DC0: bl       0x0234b264
02544DC4: adrp     x0, 0x5098000
