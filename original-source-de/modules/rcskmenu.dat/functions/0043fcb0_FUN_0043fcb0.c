/*
 * FUN_0043fcb0 at 0043fcb0
 * bool __register FUN_0043fcb0(HWND param_1, uint param_2)
 * Address ranges: 0043fcb0-0043fccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_0043fcb0(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_0047b8f0;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_0047b8f0;
}

