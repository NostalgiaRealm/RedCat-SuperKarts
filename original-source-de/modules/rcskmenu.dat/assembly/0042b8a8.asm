; 0042b8a8 FUN_0042b8a8
0042b8a8	8b0a	MOV ECX,dword ptr [EDX]
0042b8aa	894830	MOV dword ptr [EAX + 0x30],ECX
0042b8ad	8b4a04	MOV ECX,dword ptr [EDX + 0x4]
0042b8b0	894834	MOV dword ptr [EAX + 0x34],ECX
0042b8b3	8b4a08	MOV ECX,dword ptr [EDX + 0x8]
0042b8b6	2b0a	SUB ECX,dword ptr [EDX]
0042b8b8	894838	MOV dword ptr [EAX + 0x38],ECX
0042b8bb	8b4a0c	MOV ECX,dword ptr [EDX + 0xc]
0042b8be	2b4a04	SUB ECX,dword ptr [EDX + 0x4]
0042b8c1	89483c	MOV dword ptr [EAX + 0x3c],ECX
0042b8c4	e8dbe6ffff	CALL 0x00429fa4
0042b8c9	c3	RET
