0254a830	fmul s0,s9,s0
0254a834	str q0,[sp, #0x50]
0254a838	bl 0x025ab0c0
0254a83c	ldr q0,[sp, #0x50]
0254a840	add x8,x19,#0x2f0
0254a844	mov x0,x20
0254a848	mov x1,xzr
0254a84c	movi d11,#0x0
0254a850	ld1 {v0.S}[1],[x8]
0254a854	stp q1,q0,[sp, #0x40]
0254a858	bl 0x025ab0c0
0254a85c	ldp q6,q3,[sp, #0x40]
0254a860	movi d4,#0x0
0254a864	fmov s8,s0
0254a868	adrp x20,0x53c5000
0254a86c	mov v1.S[0x1],v2.S[0x0]
0254a870	ldrb w8,[x20, #0x404]
0254a874	mov v5.16B,v3.16B
0254a878	mov v4.S[0x0],v6.S[0x0]
0254a87c	mov v5.S[0x1],wzr
0254a880	cbnz w8,0x0254a8a8
0254a884	adrp x0,0x5091000
0254a888	ldr x0,[x0, #0x440]
0254a88c	stp q4,q1,[sp, #0x30]
0254a890	str q5,[sp, #0x20]
0254a894	bl 0x0234b264
0254a898	ldp q5,q4,[sp, #0x20]
0254a89c	mov w8,#0x1
0254a8a0	ldp q1,q3,[sp, #0x40]
0254a8a4	strb w8,[x20, #0x404]
0254a8a8	fadd s12,s10,s11
0254a8ac	fadd s8,s8,s11
0254a8b0	adrp x20,0x53c5000
0254a8b4	fadd v11.2S,v3.2S,v4.2S
0254a8b8	fadd v10.2S,v5.2S,v1.2S
0254a8bc	ldrb w8,[x20, #0x403]
0254a8c0	cbnz w8,0x0254a8d8
0254a8c4	adrp x0,0x5091000
0254a8c8	ldr x0,[x0, #0x7a0]
0254a8cc	bl 0x0234b264
0254a8d0	mov w8,#0x1
0254a8d4	strb w8,[x20, #0x403]
0254a8d8	adrp x8,0x5091000
0254a8dc	fsub s12,s8,s12
0254a8e0	fsub v11.2S,v10.2S,v11.2S
0254a8e4	ldr x8,[x8, #0x7a0]
0254a8e8	ldr x0,[x8]
0254a8ec	ldr w8,[x0, #0xe4]
0254a8f0	cbnz w8,0x0254a8f8
0254a8f4	bl 0x0234b3dc
0254a8f8	fmul s0,s12,s12
0254a8fc	fmul v1.2S,v11.2S,v11.2S
0254a900	adrp x8,0xe2c000
0254a904	fadd s0,s0,s1
0254a908	dup s1,v1.S[0x1]
0254a90c	fadd s0,s1,s0
0254a910	ldr s1,[x8, #0x2c0]
0254a914	fsqrt s0,s0
0254a918	fcmp s0,s1
0254a91c	b.le 0x0254a930
0254a920	fdiv s1,s12,s0
0254a924	dup v0.2S,v0.S[0x0]
0254a928	fdiv v0.2S,v11.2S,v0.2S
0254a92c	b 0x0254a940
0254a930	ldr x8,[x22]
0254a934	ldr x8,[x8, #0xb8]
0254a938	ldur d0,[x8, #0x4]
0254a93c	ldr s1,[x8]
0254a940	ldr x8,[x19, #0x5d8]
0254a944	cbz x8,0x0254bc4c
0254a948	fmov s2,0x40400000
0254a94c	fadd s2,s9,s2
0254a950	fmul s1,s2,s1
0254a954	fmul v0.2S,v0.2S,v2.S[0x0]
0254a958	fsub s1,s8,s1
0254a95c	fsub v0.2S,v10.2S,v0.2S
0254a960	str s1,[x8, #0x1c]
0254a964	str d0,[x8, #0x20]
0254a968	strb wzr,[x19, #0xcc]
0254a96c	add sp,sp,#0x180
0254a970	ldp x20,x19,[sp, #0x90]
0254a974	ldp x22,x21,[sp, #0x80]
0254a978	ldp x24,x23,[sp, #0x70]
0254a97c	ldp x26,x25,[sp, #0x60]
0254a980	ldp x28,x27,[sp, #0x50]
0254a984	ldp x29,x30,[sp, #0x40]
0254a988	ldp d9,d8,[sp, #0x30]
0254a98c	ldp d11,d10,[sp, #0x20]
0254a990	ldp d13,d12,[sp, #0x10]
0254a994	ldp d15,d14,[sp], #0xa0
0254a998	ret
0254a99c	ldrb w8,[x19, #0x170]
0254a9a0	cbz w8,0x0254aa54
