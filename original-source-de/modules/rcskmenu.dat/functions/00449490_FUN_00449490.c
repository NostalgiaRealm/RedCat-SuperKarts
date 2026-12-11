/*
 * FUN_00449490 at 00449490
 * undefined __register FUN_00449490(int param_1, UINT param_2, undefined1 param_3)
 * Address ranges: 00449490-004494c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449490(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_004494c8(param_1);
  UVar1 = SetTimer((HWND)0x0,0,param_2,FUN_004474b4);
  *(short *)(param_1 + 0x7a) = (short)UVar1;
  *(undefined1 *)(param_1 + 0x79) = param_3;
  if (*(short *)(param_1 + 0x7a) == 0) {
    FUN_00449664(param_1);
  }
  return;
}

