; 0044aec0 FUN_0044aec0
0044aec0	55	PUSH EBP
0044aec1	8bec	MOV EBP,ESP
0044aec3	83c4f4	ADD ESP,-0xc
0044aec6	53	PUSH EBX
0044aec7	894df4	MOV dword ptr [EBP + -0xc],ECX
0044aeca	8955fc	MOV dword ptr [EBP + -0x4],EDX
0044aecd	8945f8	MOV dword ptr [EBP + -0x8],EAX
0044aed0	8b5d08	MOV EBX,dword ptr [EBP + 0x8]
0044aed3	8b45f8	MOV EAX,dword ptr [EBP + -0x8]
0044aed6	8b4010	MOV EAX,dword ptr [EAX + 0x10]
0044aed9	ba01000000	MOV EDX,0x1
0044aede	e805cbfcff	CALL 0x004179e8
0044aee3	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044aee6	ff480c	DEC dword ptr [EAX + 0xc]
0044aee9	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044aeec	ff4808	DEC dword ptr [EAX + 0x8]
0044aeef	85db	TEST EBX,EBX
0044aef1	7e19	JLE 0x0044af0c
0044aef3	4b	DEC EBX
0044aef4	55	PUSH EBP
0044aef5	e802ffffff	CALL 0x0044adfc
0044aefa	59	POP ECX
0044aefb	6aff	PUSH -0x1
0044aefd	6aff	PUSH -0x1
0044aeff	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044af02	50	PUSH EAX
0044af03	e858bafbff	CALL 0x00406960
0044af08	85db	TEST EBX,EBX
0044af0a	7fe7	JG 0x0044aef3
0044af0c	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044af0f	ff400c	INC dword ptr [EAX + 0xc]
0044af12	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044af15	ff4008	INC dword ptr [EAX + 0x8]
0044af18	5b	POP EBX
0044af19	8be5	MOV ESP,EBP
0044af1b	5d	POP EBP
0044af1c	c20800	RET 0x8
