; 0042cd44 FUN_0042cd44
0042cd44	55	PUSH EBP
0042cd45	8bec	MOV EBP,ESP
0042cd47	83c4d8	ADD ESP,-0x28
0042cd4a	53	PUSH EBX
0042cd4b	56	PUSH ESI
0042cd4c	57	PUSH EDI
0042cd4d	8855fb	MOV byte ptr [EBP + -0x5],DL
0042cd50	8945fc	MOV dword ptr [EBP + -0x4],EAX
0042cd53	807dfb00	CMP byte ptr [EBP + -0x5],0x0
0042cd57	7417	JZ 0x0042cd70
0042cd59	33c0	XOR EAX,EAX
0042cd5b	8a45fb	MOV AL,byte ptr [EBP + -0x5]
0042cd5e	8a80b8b64700	MOV AL,byte ptr [EAX + 0x47b6b8]
0042cd64	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0042cd67	3a4251	CMP AL,byte ptr [EDX + 0x51]
0042cd6a	0f84b0010000	JZ 0x0042cf20
0042cd70	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cd73	83b88000000000	CMP dword ptr [EAX + 0x80],0x0
0042cd7a	0f8496010000	JZ 0x0042cf16
0042cd80	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cd83	83b88400000000	CMP dword ptr [EAX + 0x84],0x0
0042cd8a	0f8486010000	JZ 0x0042cf16
0042cd90	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cd93	8b5830	MOV EBX,dword ptr [EAX + 0x30]
0042cd96	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cd99	8b7034	MOV ESI,dword ptr [EAX + 0x34]
0042cd9c	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cd9f	8b4038	MOV EAX,dword ptr [EAX + 0x38]
0042cda2	8945f4	MOV dword ptr [EBP + -0xc],EAX
0042cda5	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cda8	8b403c	MOV EAX,dword ptr [EAX + 0x3c]
0042cdab	8945f0	MOV dword ptr [EBP + -0x10],EAX
0042cdae	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cdb1	8b4024	MOV EAX,dword ptr [EAX + 0x24]
0042cdb4	e87b3e0000	CALL 0x00430c34
0042cdb9	84c0	TEST AL,AL
0042cdbb	741c	JZ 0x0042cdd9
0042cdbd	8d55d8	LEA EDX,[EBP + -0x28]
0042cdc0	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cdc3	8b4024	MOV EAX,dword ptr [EAX + 0x24]
0042cdc6	8b08	MOV ECX,dword ptr [EAX]
0042cdc8	ff5140	CALL dword ptr [ECX + 0x40]
0042cdcb	8b45e0	MOV EAX,dword ptr [EBP + -0x20]
0042cdce	8945e8	MOV dword ptr [EBP + -0x18],EAX
0042cdd1	8b45e4	MOV EAX,dword ptr [EBP + -0x1c]
0042cdd4	8945ec	MOV dword ptr [EBP + -0x14],EAX
0042cdd7	eb14	JMP 0x0042cded
0042cdd9	8d4de8	LEA ECX,[EBP + -0x18]
0042cddc	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cddf	8b7824	MOV EDI,dword ptr [EAX + 0x24]
0042cde2	8b573c	MOV EDX,dword ptr [EDI + 0x3c]
0042cde5	8b4738	MOV EAX,dword ptr [EDI + 0x38]
0042cde8	e8e31dfeff	CALL 0x0040ebd0
0042cded	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cdf0	f6405104	TEST byte ptr [EAX + 0x51],0x4
0042cdf4	7438	JZ 0x0042ce2e
0042cdf6	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cdf9	f6405101	TEST byte ptr [EAX + 0x51],0x1
0042cdfd	7419	JZ 0x0042ce18
0042cdff	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce02	8b8080000000	MOV EAX,dword ptr [EAX + 0x80]
0042ce08	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0042ce0b	2b4278	SUB EAX,dword ptr [EDX + 0x78]
0042ce0e	8b55e8	MOV EDX,dword ptr [EBP + -0x18]
0042ce11	2bd0	SUB EDX,EAX
0042ce13	8955f4	MOV dword ptr [EBP + -0xc],EDX
0042ce16	eb47	JMP 0x0042ce5f
0042ce18	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce1b	8b8080000000	MOV EAX,dword ptr [EAX + 0x80]
0042ce21	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0042ce24	2b4278	SUB EAX,dword ptr [EDX + 0x78]
0042ce27	8b5de8	MOV EBX,dword ptr [EBP + -0x18]
0042ce2a	2bd8	SUB EBX,EAX
0042ce2c	eb31	JMP 0x0042ce5f
0042ce2e	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce31	f6405101	TEST byte ptr [EAX + 0x51],0x1
0042ce35	7528	JNZ 0x0042ce5f
0042ce37	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce3a	8b8080000000	MOV EAX,dword ptr [EAX + 0x80]
0042ce40	50	PUSH EAX
0042ce41	8b45e8	MOV EAX,dword ptr [EBP + -0x18]
0042ce44	50	PUSH EAX
0042ce45	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce48	8b4078	MOV EAX,dword ptr [EAX + 0x78]
0042ce4b	50	PUSH EAX
0042ce4c	e89f95fdff	CALL 0x004063f0
0042ce51	8bd8	MOV EBX,EAX
0042ce53	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0042ce56	d1f8	SAR EAX,0x1
0042ce58	7903	JNS 0x0042ce5d
0042ce5a	83d000	ADC EAX,0x0
0042ce5d	2bd8	SUB EBX,EAX
0042ce5f	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce62	f6405108	TEST byte ptr [EAX + 0x51],0x8
0042ce66	7438	JZ 0x0042cea0
0042ce68	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce6b	f6405102	TEST byte ptr [EAX + 0x51],0x2
0042ce6f	7419	JZ 0x0042ce8a
0042ce71	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce74	8b8084000000	MOV EAX,dword ptr [EAX + 0x84]
0042ce7a	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0042ce7d	2b427c	SUB EAX,dword ptr [EDX + 0x7c]
0042ce80	8b55ec	MOV EDX,dword ptr [EBP + -0x14]
0042ce83	2bd0	SUB EDX,EAX
0042ce85	8955f0	MOV dword ptr [EBP + -0x10],EDX
0042ce88	eb47	JMP 0x0042ced1
0042ce8a	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ce8d	8b8084000000	MOV EAX,dword ptr [EAX + 0x84]
0042ce93	8b55fc	MOV EDX,dword ptr [EBP + -0x4]
0042ce96	2b427c	SUB EAX,dword ptr [EDX + 0x7c]
0042ce99	8b75ec	MOV ESI,dword ptr [EBP + -0x14]
0042ce9c	2bf0	SUB ESI,EAX
0042ce9e	eb31	JMP 0x0042ced1
0042cea0	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cea3	f6405102	TEST byte ptr [EAX + 0x51],0x2
0042cea7	7528	JNZ 0x0042ced1
0042cea9	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ceac	8b8084000000	MOV EAX,dword ptr [EAX + 0x84]
0042ceb2	50	PUSH EAX
0042ceb3	8b45ec	MOV EAX,dword ptr [EBP + -0x14]
0042ceb6	50	PUSH EAX
0042ceb7	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ceba	8b407c	MOV EAX,dword ptr [EAX + 0x7c]
0042cebd	50	PUSH EAX
0042cebe	e82d95fdff	CALL 0x004063f0
0042cec3	8bf0	MOV ESI,EAX
0042cec5	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0042cec8	d1f8	SAR EAX,0x1
0042ceca	7903	JNS 0x0042cecf
0042cecc	83d000	ADC EAX,0x0
0042cecf	2bf0	SUB ESI,EAX
0042ced1	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042ced4	c6405201	MOV byte ptr [EAX + 0x52],0x1
0042ced8	33c0	XOR EAX,EAX
0042ceda	55	PUSH EBP
0042cedb	680fcf4200	PUSH 0x42cf0f
0042cee0	64ff30	PUSH dword ptr FS:[EAX]
0042cee3	648920	MOV dword ptr FS:[EAX],ESP
0042cee6	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0042cee9	50	PUSH EAX
0042ceea	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0042ceed	50	PUSH EAX
0042ceee	8bce	MOV ECX,ESI
0042cef0	8bd3	MOV EDX,EBX
0042cef2	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cef5	8b18	MOV EBX,dword ptr [EAX]
0042cef7	ff537c	CALL dword ptr [EBX + 0x7c]
0042cefa	33c0	XOR EAX,EAX
0042cefc	5a	POP EDX
0042cefd	59	POP ECX
0042cefe	59	POP ECX
0042ceff	648910	MOV dword ptr FS:[EAX],EDX
0042cf02	6816cf4200	PUSH 0x42cf16
0042cf07	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cf0a	c6405200	MOV byte ptr [EAX + 0x52],0x0
0042cf0e	c3	RET
0042cf16	807dfb00	CMP byte ptr [EBP + -0x5],0x0
0042cf1a	0f84b8010000	JZ 0x0042d0d8
0042cf20	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cf23	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cf26	8b4008	MOV EAX,dword ptr [EAX + 0x8]
0042cf29	8b5508	MOV EDX,dword ptr [EBP + 0x8]
0042cf2c	8b52fc	MOV EDX,dword ptr [EDX + -0x4]
0042cf2f	2b02	SUB EAX,dword ptr [EDX]
0042cf31	8945f4	MOV dword ptr [EBP + -0xc],EAX
0042cf34	837df400	CMP dword ptr [EBP + -0xc],0x0
0042cf38	7c09	JL 0x0042cf43
0042cf3a	8a45fb	MOV AL,byte ptr [EBP + -0x5]
0042cf3d	04fd	ADD AL,0xfd
0042cf3f	2c02	SUB AL,0x2
0042cf41	7309	JNC 0x0042cf4c
0042cf43	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cf46	8b4038	MOV EAX,dword ptr [EAX + 0x38]
0042cf49	8945f4	MOV dword ptr [EBP + -0xc],EAX
0042cf4c	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cf4f	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cf52	8b400c	MOV EAX,dword ptr [EAX + 0xc]
0042cf55	8b5508	MOV EDX,dword ptr [EBP + 0x8]
0042cf58	8b52fc	MOV EDX,dword ptr [EDX + -0x4]
0042cf5b	2b4204	SUB EAX,dword ptr [EDX + 0x4]
0042cf5e	8945f0	MOV dword ptr [EBP + -0x10],EAX
0042cf61	837df000	CMP dword ptr [EBP + -0x10],0x0
0042cf65	7c08	JL 0x0042cf6f
0042cf67	8a45fb	MOV AL,byte ptr [EBP + -0x5]
0042cf6a	48	DEC EAX
0042cf6b	2c02	SUB AL,0x2
0042cf6d	7309	JNC 0x0042cf78
0042cf6f	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cf72	8b403c	MOV EAX,dword ptr [EAX + 0x3c]
0042cf75	8945f0	MOV dword ptr [EBP + -0x10],EAX
0042cf78	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cf7b	8b58fc	MOV EBX,dword ptr [EAX + -0x4]
0042cf7e	8b1b	MOV EBX,dword ptr [EBX]
0042cf80	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cf83	8b70fc	MOV ESI,dword ptr [EAX + -0x4]
0042cf86	8b7604	MOV ESI,dword ptr [ESI + 0x4]
0042cf89	8a45fb	MOV AL,byte ptr [EBP + -0x5]
0042cf8c	fec8	DEC AL
0042cf8e	740e	JZ 0x0042cf9e
0042cf90	fec8	DEC AL
0042cf92	7418	JZ 0x0042cfac
0042cf94	fec8	DEC AL
0042cf96	742b	JZ 0x0042cfc3
0042cf98	fec8	DEC AL
0042cf9a	7434	JZ 0x0042cfd0
0042cf9c	eb47	JMP 0x0042cfe5
0042cf9e	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfa1	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cfa4	8b55f0	MOV EDX,dword ptr [EBP + -0x10]
0042cfa7	015004	ADD dword ptr [EAX + 0x4],EDX
0042cfaa	eb39	JMP 0x0042cfe5
0042cfac	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfaf	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cfb2	8b55f0	MOV EDX,dword ptr [EBP + -0x10]
0042cfb5	29500c	SUB dword ptr [EAX + 0xc],EDX
0042cfb8	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfbb	8b70fc	MOV ESI,dword ptr [EAX + -0x4]
0042cfbe	8b760c	MOV ESI,dword ptr [ESI + 0xc]
0042cfc1	eb22	JMP 0x0042cfe5
0042cfc3	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfc6	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cfc9	8b55f4	MOV EDX,dword ptr [EBP + -0xc]
0042cfcc	0110	ADD dword ptr [EAX],EDX
0042cfce	eb15	JMP 0x0042cfe5
0042cfd0	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfd3	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042cfd6	8b55f4	MOV EDX,dword ptr [EBP + -0xc]
0042cfd9	295008	SUB dword ptr [EAX + 0x8],EDX
0042cfdc	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042cfdf	8b58fc	MOV EBX,dword ptr [EAX + -0x4]
0042cfe2	8b5b08	MOV EBX,dword ptr [EBX + 0x8]
0042cfe5	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042cfe8	c6405201	MOV byte ptr [EAX + 0x52],0x1
0042cfec	33c0	XOR EAX,EAX
0042cfee	55	PUSH EBP
0042cfef	6823d04200	PUSH 0x42d023
0042cff4	64ff30	PUSH dword ptr FS:[EAX]
0042cff7	648920	MOV dword ptr FS:[EAX],ESP
0042cffa	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0042cffd	50	PUSH EAX
0042cffe	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0042d001	50	PUSH EAX
0042d002	8bce	MOV ECX,ESI
0042d004	8bd3	MOV EDX,EBX
0042d006	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042d009	8b18	MOV EBX,dword ptr [EAX]
0042d00b	ff537c	CALL dword ptr [EBX + 0x7c]
0042d00e	33c0	XOR EAX,EAX
0042d010	5a	POP EDX
0042d011	59	POP ECX
0042d012	59	POP ECX
0042d013	648910	MOV dword ptr FS:[EAX],EDX
0042d016	682ad04200	PUSH 0x42d02a
0042d01b	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0042d01e	c6405200	MOV byte ptr [EAX + 0x52],0x0
0042d022	c3	RET
0042d0d8	5f	POP EDI
0042d0d9	5e	POP ESI
0042d0da	5b	POP EBX
0042d0db	8be5	MOV ESP,EBP
0042d0dd	5d	POP EBP
0042d0de	c3	RET
