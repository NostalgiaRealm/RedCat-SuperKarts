; 0045ba7c FUN_0045ba7c
0045ba7c	55	PUSH EBP
0045ba7d	8bec	MOV EBP,ESP
0045ba7f	83c4e8	ADD ESP,-0x18
0045ba82	33c0	XOR EAX,EAX
0045ba84	8945f0	MOV dword ptr [EBP + -0x10],EAX
0045ba87	8945f4	MOV dword ptr [EBP + -0xc],EAX
0045ba8a	668945f8	MOV word ptr [EBP + -0x8],AX
0045ba8e	dd4508	FLD double ptr [EBP + 0x8]
0045ba91	d835c4ba4500	FDIV float ptr [0x0045bac4]
0045ba97	dd5de8	FSTP double ptr [EBP + -0x18]
0045ba9a	9b	WAIT
0045ba9b	dd45e8	FLD double ptr [EBP + -0x18]
0045ba9e	d81dc8ba4500	FCOMP float ptr [0x0045bac8]
0045baa4	dfe0	FNSTSW AX
0045baa6	9e	SAHF
0045baa7	7612	JBE 0x0045babb
0045baa9	dd45e8	FLD double ptr [EBP + -0x18]
0045baac	d835ccba4500	FDIV float ptr [0x0045bacc]
0045bab2	e8d16efaff	CALL 0x00402988
0045bab7	db7df0	FSTP extended double ptr [EBP + -0x10]
0045baba	9b	WAIT
0045babb	db6df0	FLD extended double ptr [EBP + -0x10]
0045babe	8be5	MOV ESP,EBP
0045bac0	5d	POP EBP
0045bac1	c20800	RET 0x8
