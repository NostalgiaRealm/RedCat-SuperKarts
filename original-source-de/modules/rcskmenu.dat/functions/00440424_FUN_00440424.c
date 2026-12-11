/*
 * FUN_00440424 at 00440424
 * bool __register FUN_00440424(short param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * Address ranges: 00440424-00440455
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00440424(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  int nIndex;
  
  uVar2 = 0x100000;
  if (param_1 == 1) {
    uVar2 = 0x200000;
  }
  nIndex = -0x10;
  hWnd = (HWND)FUN_00430938(*(int **)(*(int *)(param_4 + -4) + 4));
  uVar1 = GetWindowLongA(hWnd,nIndex);
  return (uVar1 & uVar2) != 0;
}

