0254a6c8	strb w8,[x23, #0x8dd]
0254a6cc	ldr x8,[x22]
0254a6d0	add x0,sp,#0x170
0254a6d4	mov x1,xzr
0254a6d8	ldr x8,[x8, #0xb8]
0254a6dc	ldur d0,[x8, #0x3c]
0254a6e0	ldr s1,[x8, #0x44]
0254a6e4	str d0,[sp, #0x170]
0254a6e8	fmov s0,s12
0254a6ec	str s1,[sp, #0x178]
0254a6f0	bl 0x04a443dc
0254a6f4	ldr x0,[x19, #0x68]
0254a6f8	cbz x0,0x0254bc4c
0254a6fc	fmul s4,s11,s3
0254a700	fmul s5,s9,s0
0254a704	mov x1,xzr
0254a708	fmul s6,s11,s2
0254a70c	fmul s7,s8,s3
0254a710	fmul s16,s11,s1
0254a714	fmul s17,s10,s3
0254a718	fmul s18,s11,s0
0254a71c	fmul s3,s9,s3
0254a720	fsub s4,s4,s5
0254a724	fmul s5,s10,s1
0254a728	fmul s19,s9,s2
0254a72c	fadd s6,s6,s7
0254a730	fmul s7,s9,s1
0254a734	fmul s20,s8,s1
0254a738	fadd s16,s16,s17
0254a73c	fmul s17,s8,s0
0254a740	fmul s0,s10,s0
0254a744	fadd s3,s18,s3
0254a748	fmul s18,s10,s2
0254a74c	fmul s2,s8,s2
0254a750	fsub s1,s4,s5
0254a754	fadd s4,s7,s6
0254a758	fadd s5,s17,s16
0254a75c	fadd s6,s18,s3
0254a760	fsub s3,s1,s2
0254a764	fsub s2,s4,s0
0254a768	fsub s1,s5,s19
0254a76c	fsub s0,s6,s20
0254a770	bl 0x04a66420
0254a774	tbz w21,#0x0,0x0254a7b4
