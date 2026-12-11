; 0046a2b4 TfrmDisplaySettings_lblBrightnessLightClick
0046a2b4	b201	MOV DL,0x1
0046a2b6	8b80e8020000	MOV EAX,dword ptr [EAX + 0x2e8]
0046a2bc	8b08	MOV ECX,dword ptr [EAX]
0046a2be	ff91b8000000	CALL dword ptr [ECX + 0xb8]
0046a2c4	c3	RET
