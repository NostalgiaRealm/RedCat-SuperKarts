; 0044adfc FUN_0044adfc
0044adfc	55	PUSH EBP
0044adfd	8bec	MOV EBP,ESP
0044adff	83c4d8	ADD ESP,-0x28
0044ae02	53	PUSH EBX
0044ae03	8b5d08	MOV EBX,dword ptr [EBP + 0x8]
0044ae06	8b5bfc	MOV EBX,dword ptr [EBX + -0x4]
0044ae09	8b4308	MOV EAX,dword ptr [EBX + 0x8]
0044ae0c	8945f8	MOV dword ptr [EBP + -0x8],EAX
0044ae0f	8b4304	MOV EAX,dword ptr [EBX + 0x4]
0044ae12	8945fc	MOV dword ptr [EBP + -0x4],EAX
0044ae15	8b03	MOV EAX,dword ptr [EBX]
0044ae17	8945f0	MOV dword ptr [EBP + -0x10],EAX
0044ae1a	8b430c	MOV EAX,dword ptr [EBX + 0xc]
0044ae1d	8945f4	MOV dword ptr [EBP + -0xc],EAX
0044ae20	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044ae23	8b50f4	MOV EDX,dword ptr [EAX + -0xc]
0044ae26	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044ae29	8b40f8	MOV EAX,dword ptr [EAX + -0x8]
0044ae2c	8b4010	MOV EAX,dword ptr [EAX + 0x10]
0044ae2f	e8a8cafcff	CALL 0x004178dc
0044ae34	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0044ae37	8945d8	MOV dword ptr [EBP + -0x28],EAX
0044ae3a	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0044ae3d	8945dc	MOV dword ptr [EBP + -0x24],EAX
0044ae40	8b03	MOV EAX,dword ptr [EBX]
0044ae42	8945e0	MOV dword ptr [EBP + -0x20],EAX
0044ae45	8b4304	MOV EAX,dword ptr [EBX + 0x4]
0044ae48	8945e4	MOV dword ptr [EBP + -0x1c],EAX
0044ae4b	8b45f8	MOV EAX,dword ptr [EBP + -0x8]
0044ae4e	8945e8	MOV dword ptr [EBP + -0x18],EAX
0044ae51	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044ae54	8945ec	MOV dword ptr [EBP + -0x14],EAX
0044ae57	8d55d8	LEA EDX,[EBP + -0x28]
0044ae5a	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044ae5d	8b40f8	MOV EAX,dword ptr [EAX + -0x8]
0044ae60	b902000000	MOV ECX,0x2
0044ae65	e8f2d4fcff	CALL 0x0041835c
0044ae6a	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044ae6d	8b500c	MOV EDX,dword ptr [EAX + 0xc]
0044ae70	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044ae73	8b40f8	MOV EAX,dword ptr [EAX + -0x8]
0044ae76	8b4010	MOV EAX,dword ptr [EAX + 0x10]
0044ae79	e85ecafcff	CALL 0x004178dc
0044ae7e	ff4df0	DEC dword ptr [EBP + -0x10]
0044ae81	8b45f8	MOV EAX,dword ptr [EBP + -0x8]
0044ae84	8945d8	MOV dword ptr [EBP + -0x28],EAX
0044ae87	8b45fc	MOV EAX,dword ptr [EBP + -0x4]
0044ae8a	8945dc	MOV dword ptr [EBP + -0x24],EAX
0044ae8d	8b4308	MOV EAX,dword ptr [EBX + 0x8]
0044ae90	8945e0	MOV dword ptr [EBP + -0x20],EAX
0044ae93	8b430c	MOV EAX,dword ptr [EBX + 0xc]
0044ae96	8945e4	MOV dword ptr [EBP + -0x1c],EAX
0044ae99	8b45f0	MOV EAX,dword ptr [EBP + -0x10]
0044ae9c	8945e8	MOV dword ptr [EBP + -0x18],EAX
0044ae9f	8b45f4	MOV EAX,dword ptr [EBP + -0xc]
0044aea2	8945ec	MOV dword ptr [EBP + -0x14],EAX
0044aea5	8d55d8	LEA EDX,[EBP + -0x28]
0044aea8	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0044aeab	8b40f8	MOV EAX,dword ptr [EAX + -0x8]
0044aeae	b902000000	MOV ECX,0x2
0044aeb3	e8a4d4fcff	CALL 0x0041835c
0044aeb8	5b	POP EBX
0044aeb9	8be5	MOV ESP,EBP
0044aebb	5d	POP EBP
0044aebc	c3	RET
