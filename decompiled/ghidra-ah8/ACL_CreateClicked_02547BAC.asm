02547bac	cbz x8,0x02547f40
02547bb0	adrp x9,0x5099000
02547bb4	adrp x22,0x5094000
02547bb8	mov w10,#0xffffffff
02547bbc	ldr x9,[x9, #0x388]
02547bc0	ldr x22,[x22, #0xd30]
02547bc4	str w10,[x8, #0x38]
02547bc8	ldr x0,[x9]
02547bcc	bl 0x0234b4f8
02547bd0	mov x1,x19
02547bd4	mov x2,xzr
02547bd8	mov x21,x0
