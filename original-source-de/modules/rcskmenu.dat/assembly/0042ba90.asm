; 0042ba90 FUN_0042ba90
0042ba90	55	PUSH EBP
0042ba91	8bec	MOV EBP,ESP
0042ba93	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042ba96	8b40fc	MOV EAX,dword ptr [EAX + -0x4]
0042ba99	8b4020	MOV EAX,dword ptr [EAX + 0x20]
0042ba9c	85c0	TEST EAX,EAX
0042ba9e	7414	JZ 0x0042bab4
0042baa0	8b5508	MOV EDX,dword ptr [EBP + 0x8]
0042baa3	8a404e	MOV AL,byte ptr [EAX + 0x4e]
0042baa6	8b5508	MOV EDX,dword ptr [EBP + 0x8]
0042baa9	8b52f8	MOV EDX,dword ptr [EDX + -0x8]
0042baac	3a424e	CMP AL,byte ptr [EDX + 0x4e]
0042baaf	0f95c0	SETNZ AL
0042bab2	5d	POP EBP
0042bab3	c3	RET
0042bab4	8b4508	MOV EAX,dword ptr [EBP + 0x8]
0042bab7	8b40f8	MOV EAX,dword ptr [EAX + -0x8]
0042baba	8a404e	MOV AL,byte ptr [EAX + 0x4e]
0042babd	5d	POP EBP
0042babe	c3	RET
