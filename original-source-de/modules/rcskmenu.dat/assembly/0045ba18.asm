; 0045ba18 FUN_0045ba18
0045ba18	55	PUSH EBP
0045ba19	8bec	MOV EBP,ESP
0045ba1b	83c4e0	ADD ESP,-0x20
0045ba1e	dd4508	FLD double ptr [EBP + 0x8]
0045ba21	d83574ba4500	FDIV float ptr [0x0045ba74]
0045ba27	dd5de8	FSTP double ptr [EBP + -0x18]
0045ba2a	9b	WAIT
0045ba2b	dd45e8	FLD double ptr [EBP + -0x18]
0045ba2e	d81d78ba4500	FCOMP float ptr [0x0045ba78]
0045ba34	dfe0	FNSTSW AX
0045ba36	9e	SAHF
0045ba37	7626	JBE 0x0045ba5f
0045ba39	dd45e8	FLD double ptr [EBP + -0x18]
0045ba3c	d83578ba4500	FDIV float ptr [0x0045ba78]
0045ba42	dd5de0	FSTP double ptr [EBP + -0x20]
0045ba45	9b	WAIT
0045ba46	dd45e0	FLD double ptr [EBP + -0x20]
0045ba49	e8526ffaff	CALL 0x004029a0
0045ba4e	d80d78ba4500	FMUL float ptr [0x0045ba78]
0045ba54	e82f6ffaff	CALL 0x00402988
0045ba59	db7df0	FSTP extended double ptr [EBP + -0x10]
0045ba5c	9b	WAIT
0045ba5d	eb0c	JMP 0x0045ba6b
0045ba5f	dd45e8	FLD double ptr [EBP + -0x18]
0045ba62	e8216ffaff	CALL 0x00402988
0045ba67	db7df0	FSTP extended double ptr [EBP + -0x10]
0045ba6a	9b	WAIT
0045ba6b	db6df0	FLD extended double ptr [EBP + -0x10]
0045ba6e	8be5	MOV ESP,EBP
0045ba70	5d	POP EBP
0045ba71	c20800	RET 0x8
