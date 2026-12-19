0241F288: mov      x29, sp
0241F28C: mov      x19, x0
0241F290: bl       0x04df98e0
0241F294: mov      x0, x19
0241F298: ldr      x19, [sp, #0x10]
0241F29C: ldp      x29, x30, [sp], #0x20
0241F2A0: autiasp  
0241F2A4: b        0x04df7a30
0241F2A8: bti      c
0241F2AC: adrp     x0, 0xe3d000
0241F2B0: add      x0, x0, #0x79
0241F2B4: ret      
0241F2B8: paciasp  
0241F2BC: stp      x29, x30, [sp, #-0x20]!
0241F2C0: str      x19, [sp, #0x10]
0241F2C4: mov      x29, sp
0241F2C8: mov      x19, x0
0241F2CC: bl       0x04df98f0
0241F2D0: mov      x0, x19
0241F2D4: ldr      x19, [sp, #0x10]
0241F2D8: ldp      x29, x30, [sp], #0x20
0241F2DC: autiasp  
0241F2E0: b        0x04df7a30
0241F2E4: bti      c
0241F2E8: adrp     x0, 0xe58000
0241F2EC: add      x0, x0, #0x108
0241F2F0: ret      
0241F2F4: bti      c
0241F2F8: adrp     x8, 0x510f000
0241F2FC: ldr      x8, [x8, #0x5e0]
0241F300: add      x8, x8, #0x10
0241F304: str      x8, [x0]
0241F308: ret      
0241F30C: paciasp  
0241F310: stp      x29, x30, [sp, #-0x20]!
0241F314: str      x19, [sp, #0x10]
0241F318: mov      x29, sp
0241F31C: mov      x19, x0
0241F320: bl       0x04df8e10
0241F324: mov      x0, x19
0241F328: ldr      x19, [sp, #0x10]
0241F32C: ldp      x29, x30, [sp], #0x20
0241F330: autiasp  
0241F334: b        0x04df7a30
0241F338: bti      c
0241F33C: adrp     x0, 0xe4f000
0241F340: add      x0, x0, #0x317
0241F344: ret      
0241F348: bti      c
0241F34C: adrp     x8, 0x510f000
0241F350: ldr      x8, [x8, #0x5e8]
0241F354: add      x8, x8, #0x10
0241F358: str      x8, [x0]
0241F35C: ret      
0241F360: paciasp  
0241F364: stp      x29, x30, [sp, #-0x20]!
0241F368: str      x19, [sp, #0x10]
0241F36C: mov      x29, sp
0241F370: mov      x19, x0
0241F374: bl       0x04df7c80
0241F378: mov      x0, x19
0241F37C: ldr      x19, [sp, #0x10]
0241F380: ldp      x29, x30, [sp], #0x20
0241F384: autiasp  
0241F388: b        0x04df7a30
0241F38C: bti      c
0241F390: adrp     x0, 0xe3f000
0241F394: add      x0, x0, #0xd5d
0241F398: ret      
0241F39C: paciasp  
0241F3A0: stp      x29, x30, [sp, #-0x20]!
0241F3A4: stp      x20, x19, [sp, #0x10]
0241F3A8: mov      x29, sp
0241F3AC: adrp     x8, 0x510f000
0241F3B0: mov      x19, x0
0241F3B4: ldr      x8, [x8, #0x1e8]
0241F3B8: ldr      x20, [x0, #0x8]
0241F3BC: add      x8, x8, #0x10
0241F3C0: sub      x1, x20, #0x8
0241F3C4: str      x8, [x0]
0241F3C8: mov      w0, #0xffffffff
0241F3CC: bl       0x0243c0b0
0241F3D0: cmp      w0, #0x1
0241F3D4: b.mi     0x0241f3ec
0241F3D8: mov      x0, x19
0241F3DC: ldp      x20, x19, [sp, #0x10]
0241F3E0: ldp      x29, x30, [sp], #0x20
0241F3E4: autiasp  
0241F3E8: b        0x04df7d30
0241F3EC: sub      x0, x20, #0x18
0241F3F0: bl       0x04df7a30
0241F3F4: mov      x0, x19
0241F3F8: ldp      x20, x19, [sp, #0x10]
0241F3FC: ldp      x29, x30, [sp], #0x20
0241F400: autiasp  
0241F404: b        0x04df7d30
0241F408: paciasp  
0241F40C: stp      x29, x30, [sp, #-0x20]!
0241F410: str      x19, [sp, #0x10]
0241F414: mov      x29, sp
0241F418: mov      x19, x0
0241F41C: bl       0x04df9900
0241F420: mov      x0, x19
0241F424: ldr      x19, [sp, #0x10]
0241F428: ldp      x29, x30, [sp], #0x20
0241F42C: autiasp  
0241F430: b        0x04df7a30
0241F434: bti      c
0241F438: ldr      x0, [x0, #0x8]
0241F43C: ret      
0241F440: paciasp  
0241F444: stp      x29, x30, [sp, #-0x20]!
0241F448: stp      x20, x19, [sp, #0x10]
0241F44C: mov      x29, sp
0241F450: adrp     x8, 0x510f000
0241F454: mov      x19, x0
0241F458: ldr      x8, [x8, #0x1f0]
0241F45C: ldr      x20, [x0, #0x8]
0241F460: add      x8, x8, #0x10
0241F464: sub      x1, x20, #0x8
0241F468: str      x8, [x0]
0241F46C: mov      w0, #0xffffffff
0241F470: bl       0x0243c0b0
0241F474: cmp      w0, #0x1
0241F478: b.mi     0x0241f490
