/*
 * FUN_004493ac at 004493ac
 * undefined __register FUN_004493ac(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * Address ranges: 004493ac-00449405
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004493ac(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindowVisible(*(HWND *)(*(int *)(param_4 + -4) + 0x24));
  if (((BVar1 != 0) == (bool)DAT_0047ba1c) && (param_1 != DAT_0047ba1c)) {
    SetWindowPos(*(HWND *)(*(int *)(param_4 + -4) + 0x24),(HWND)0x0,0,0,0,0,
                 (uint)*(ushort *)(&DAT_0047ba20 + (uint)param_1 * 2));
    DAT_0047ba1c = param_1;
  }
  return;
}

