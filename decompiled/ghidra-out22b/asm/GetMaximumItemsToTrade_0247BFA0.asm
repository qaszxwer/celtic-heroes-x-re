0247BFA0: adrp     x0, 0x5091000
0247BFA4: ldr      x0, [x0, #0x500]
0247BFA8: bl       0x0234b264
0247BFAC: adrp     x0, 0x5091000
0247BFB0: ldr      x0, [x0, #0xf00]
0247BFB4: bl       0x0234b264
0247BFB8: adrp     x0, 0x5092000
0247BFBC: ldr      x0, [x0, #0xba8]
0247BFC0: bl       0x0234b264
0247BFC4: mov      w8, #0x1
0247BFC8: strb     w8, [x20, #0x343]
0247BFCC: ldr      w0, [x19, #0xc]
0247BFD0: ldr      w1, [x19]
0247BFD4: mov      x2, xzr
0247BFD8: bl       0x024706a4
0247BFDC: mov      w20, w0
0247BFE0: bl       0x02472e00
0247BFE4: tbz      w0, #0x0, 0x0247c0b4
0247BFE8: ldrb     w8, [x19, #0x1c]
0247BFEC: cbz      w8, 0x0247c0b4
0247BFF0: ldr      w8, [x19, #0x18]
0247BFF4: cmp      w20, w8
0247BFF8: b.eq     0x0247c0b4
0247BFFC: adrp     x8, 0x5091000
0247C000: ldr      x8, [x8, #0x500]
0247C004: ldr      x8, [x8]
0247C008: ldr      x0, [x8, #0x20]
0247C00C: add      x8, x0, #0x135
0247C010: ldrh     w8, [x8]
0247C014: tbnz     w8, #0x0, 0x0247c01c
0247C018: bl       0x02385614
0247C01C: ldr      x8, [x0, #0xc0]
0247C020: ldr      x0, [x8, #0x10]
0247C024: add      x8, x0, #0x135
0247C028: ldrh     w8, [x8]
0247C02C: tbnz     w8, #0x0, 0x0247c034
0247C030: bl       0x02385614
0247C034: adrp     x9, 0x5091000
0247C038: ldr      x8, [x0, #0xb8]
0247C03C: add      x1, sp, #0x10
0247C040: ldr      x9, [x9, #0xf00]
0247C044: ldp      q0, q1, [x19]
0247C048: ldr      x21, [x8]
0247C04C: ldr      x0, [x9]
0247C050: stp      q0, q1, [sp, #0x10]
0247C054: bl       0x0234b3e4
0247C058: adrp     x8, 0x5091000
0247C05C: mov      x22, x0
0247C060: add      x1, sp, #0xc
0247C064: ldr      x8, [x8, #0x4b8]
0247C068: str      w20, [sp, #0xc]
0247C06C: ldr      x0, [x8, #0x48]
0247C070: bl       0x0234b3e4
0247C074: adrp     x9, 0x5092000
0247C078: ldur     x8, [x19, #0x10]
0247C07C: mov      x23, x0
0247C080: ldr      x9, [x9, #0xba8]
0247C084: ldur     w10, [x19, #0x18]
0247C088: mov      x1, sp
0247C08C: str      x8, [sp]
0247C090: ldr      x0, [x9]
0247C094: str      w10, [sp, #0x8]
0247C098: bl       0x0234b3e4
0247C09C: cbz      x21, 0x0247c0cc
0247C0A0: mov      x3, x0
0247C0A4: mov      x0, x21
0247C0A8: mov      x1, x22
0247C0AC: mov      x2, x23
0247C0B0: bl       0x024732ec
0247C0B4: mov      w0, w20
0247C0B8: ldp      x20, x19, [sp, #0x50]
0247C0BC: ldp      x22, x21, [sp, #0x40]
0247C0C0: ldp      x30, x23, [sp, #0x30]
0247C0C4: add      sp, sp, #0x60
0247C0C8: ret      
0247C0CC: bl       0x0234b518
0247C0D0: str      x30, [sp, #-0x20]!
0247C0D4: stp      x20, x19, [sp, #0x10]
0247C0D8: ldr      w8, [x0]
0247C0DC: mov      x19, x0
0247C0E0: mov      w20, w1
0247C0E4: mov      w0, w1
0247C0E8: mov      x2, xzr
0247C0EC: mov      w1, w8
0247C0F0: bl       0x0247039c
0247C0F4: str      w0, [x19, #0xc]
0247C0F8: bl       0x02472e00
0247C0FC: tbz      w0, #0x0, 0x0247c130
0247C100: ldp      w1, w0, [x19]
0247C104: mov      x2, xzr
0247C108: bl       0x024706a4
0247C10C: ldr      w8, [x19, #0x8]
0247C110: ldr      w1, [x19]
0247C114: mov      x2, xzr
0247C118: str      w0, [x19, #0x10]
0247C11C: mov      w0, w8
0247C120: bl       0x024706a4
0247C124: mov      w8, #0x1
0247C128: stp      w0, w20, [x19, #0x14]
0247C12C: b        0x0247c134
0247C130: mov      w8, wzr
0247C134: strb     w8, [x19, #0x1c]
0247C138: ldp      x20, x19, [sp, #0x10]
0247C13C: ldr      x30, [sp], #0x20
0247C140: ret      
0247C144: stp      x30, x21, [sp, #-0x20]!
0247C148: stp      x20, x19, [sp, #0x10]
0247C14C: adrp     x21, 0x53c5000
0247C150: mov      w20, w1
0247C154: mov      x19, x0
0247C158: ldrb     w8, [x21, #0x344]
0247C15C: tbnz     w8, #0x0, 0x0247c174
0247C160: adrp     x0, 0x5091000
0247C164: ldr      x0, [x0, #0xf00]
0247C168: bl       0x0234b264
0247C16C: mov      w8, #0x1
0247C170: strb     w8, [x21, #0x344]
0247C174: cmp      w20, #0x2
0247C178: b.eq     0x0247c1d8
0247C17C: cmp      w20, #0x1
0247C180: b.eq     0x0247c1b0
0247C184: cbnz     w20, 0x0247c200
0247C188: adrp     x8, 0x5091000
0247C18C: ldr      x8, [x8, #0xf00]
0247C190: ldr      x0, [x8]
0247C194: ldr      w8, [x0, #0xe4]
0247C198: cbnz     w8, 0x0247c1a0
0247C19C: bl       0x0234b3dc
0247C1A0: mov      x0, x19
0247C1A4: ldp      x20, x19, [sp, #0x10]
0247C1A8: ldp      x30, x21, [sp], #0x20
