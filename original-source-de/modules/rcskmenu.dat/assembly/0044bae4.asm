; 0044bae4 FUN_0044bae4
0044bae4	55	PUSH EBP
0044bae5	8bec	MOV EBP,ESP
0044bae7	83c4e8	ADD ESP,-0x18
0044baea	53	PUSH EBX
0044baeb	56	PUSH ESI
0044baec	57	PUSH EDI
0044baed	8955f8	MOV dword ptr [EBP + -0x8],EDX
0044baf0	8945fc	MOV dword ptr [EBP + -0x4],EAX
0044baf3	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044baf6	80784c00	CMP byte ptr [EAX + 0x4c],0x0
0044bafa	0f8409010000	JZ 0x0044bc09
0044bb00	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb03	c680f801000001	MOV byte ptr [EAX + 0x1f8],0x1
0044bb0a	33d2	XOR EDX,EDX
0044bb0c	55	PUSH EBP
0044bb0d	6802bc4400	PUSH 0x44bc02
0044bb12	64ff32	PUSH dword ptr FS:[EDX]
0044bb15	648922	MOV dword ptr FS:[EDX],ESP
0044bb18	8b45f8	MOV EAX,dword ptr [EBP + -0x8]
0044bb1b	8b4004	MOV EAX,dword ptr [EAX + 0x4]
0044bb1e	8d7044	LEA ESI,[EAX + 0x44]
0044bb21	8d7de8	LEA EDI,[EBP + -0x18]
0044bb24	b904000000	MOV ECX,0x4
0044bb29	f3a5	MOVSD.REP ES:EDI,ESI
0044bb2b	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb2e	8a404b	MOV AL,byte ptr [EAX + 0x4b]
0044bb31	fec8	DEC AL
0044bb33	745d	JZ 0x0044bb92
0044bb35	fec8	DEC AL
0044bb37	7472	JZ 0x0044bbab
0044bb39	fec8	DEC AL
0044bb3b	7409	JZ 0x0044bb46
0044bb3d	fec8	DEC AL
0044bb3f	7422	JZ 0x0044bb63
0044bb41	e992000000	JMP 0x0044bbd8
0044bb46	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb49	83783800	CMP dword ptr [EAX + 0x38],0x0
0044bb4d	0f8585000000	JNZ 0x0044bbd8
0044bb53	8b55f0	MOV EDX,dword ptr [EBP + -0x10]
0044bb56	2b55e8	SUB EDX,dword ptr [EBP + -0x18]
0044bb59	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb5c	e863e5fdff	CALL 0x0042a0c4
0044bb61	eb75	JMP 0x0044bbd8
0044bb63	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb66	83783800	CMP dword ptr [EAX + 0x38],0x0
0044bb6a	756c	JNZ 0x0044bbd8
0044bb6c	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0044bb6f	2b45e8	SUB EAX,dword ptr [EBP + -0x18]
0044bb72	50	PUSH EAX
0044bb73	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0044bb76	8b523c	MOV EDX,dword ptr [EDX + 0x3c]
0044bb79	52	PUSH EDX
0044bb7a	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0044bb7d	8b4a34	MOV ECX,dword ptr [EDX + 0x34]
0044bb80	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0044bb83	8b5230	MOV EDX,dword ptr [EDX + 0x30]
0044bb86	2bd0	SUB EDX,EAX
0044bb88	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb8b	8b18	MOV EBX,dword ptr [EAX]
0044bb8d	ff537c	CALL dword ptr [EBX + 0x7c]
0044bb90	eb46	JMP 0x0044bbd8
0044bb92	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bb95	83783c00	CMP dword ptr [EAX + 0x3c],0x0
0044bb99	753d	JNZ 0x0044bbd8
0044bb9b	8b55f4	MOV EDX,dword ptr [EBP + -0xc]
0044bb9e	2b55ec	SUB EDX,dword ptr [EBP + -0x14]
0044bba1	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bba4	e83be5fdff	CALL 0x0042a0e4
0044bba9	eb2d	JMP 0x0044bbd8
0044bbab	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bbae	83783c00	CMP dword ptr [EAX + 0x3c],0x0
0044bbb2	7524	JNZ 0x0044bbd8
0044bbb4	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0044bbb7	2b45ec	SUB EAX,dword ptr [EBP + -0x14]
0044bbba	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0044bbbd	8b5238	MOV EDX,dword ptr [EDX + 0x38]
0044bbc0	52	PUSH EDX
0044bbc1	50	PUSH EAX
0044bbc2	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0044bbc5	8b4a34	MOV ECX,dword ptr [EDX + 0x34]
0044bbc8	2bc8	SUB ECX,EAX
0044bbca	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bbcd	8b5030	MOV EDX,dword ptr [EAX + 0x30]
0044bbd0	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bbd3	8b18	MOV EBX,dword ptr [EAX]
0044bbd5	ff537c	CALL dword ptr [EBX + 0x7c]
0044bbd8	8b55f8	MOV EDX,dword ptr [EBP + -0x8]
0044bbdb	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bbde	e83d38feff	CALL 0x0042f420
0044bbe3	e8bc7afbff	CALL 0x004036a4
0044bbe8	eb2a	JMP 0x0044bc14
0044bc09	8b55f8	MOV EDX,dword ptr [EBP + -0x8]
0044bc0c	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044bc0f	e80c38feff	CALL 0x0042f420
0044bc14	5f	POP EDI
0044bc15	5e	POP ESI
0044bc16	5b	POP EBX
0044bc17	8be5	MOV ESP,EBP
0044bc19	5d	POP EBP
0044bc1a	c3	RET
