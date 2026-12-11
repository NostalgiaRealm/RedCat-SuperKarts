; 0046a2c8 TfrmDisplaySettings_lblBrightnessDarkClick
0046a2c8	b201	MOV DL,0x1
0046a2ca	8b80ec020000	MOV EAX,dword ptr [EAX + 0x2ec]
0046a2d0	8b08	MOV ECX,dword ptr [EAX]
0046a2d2	ff91b8000000	CALL dword ptr [ECX + 0xb8]
0046a2d8	c3	RET
