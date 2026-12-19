0241FCC4: add      sp, sp, #0x90
0241FCC8: autiasp  
0241FCCC: ret      
0241FCD0: bti      c
0241FCD4: ldr      x8, [x1, #0x10]
0241FCD8: ldr      x9, [x0, #0x8]
0241FCDC: ldr      x8, [x8, #0x8]
0241FCE0: cmp      x9, x8
0241FCE4: b.eq     0x0241fcec
0241FCE8: ret      
0241FCEC: ldr      x8, [x1, #0x20]
0241FCF0: cbz      x8, 0x0241fd1c
0241FCF4: cmp      x8, x2
0241FCF8: b.eq     0x0241fd30
0241FCFC: ldr      w8, [x1, #0x3c]
0241FD00: mov      w9, #0x2
0241FD04: str      w9, [x1, #0x30]
0241FD08: mov      w9, #0x1
0241FD0C: add      w8, w8, #0x1
0241FD10: strb     w9, [x1, #0x4e]
0241FD14: str      w8, [x1, #0x3c]
0241FD18: ret      
0241FD1C: mov      w8, #0x1
0241FD20: str      x2, [x1, #0x20]
0241FD24: str      w3, [x1, #0x30]
0241FD28: str      w8, [x1, #0x3c]
0241FD2C: ret      
0241FD30: ldr      w8, [x1, #0x30]
0241FD34: cmp      w8, #0x2
0241FD38: b.ne     0x0241fce8
0241FD3C: str      w3, [x1, #0x30]
0241FD40: ret      
0241FD44: bti      c
