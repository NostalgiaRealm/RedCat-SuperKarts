/*
 * FUN_0043c8b8 at 0043c8b8
 * undefined __register FUN_0043c8b8(int * param_1, undefined4 param_2, int param_3, undefined1 param_4)
 * Address ranges: 0043c8b8-0043c90f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c8b8(int *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  if (param_1[0xb] != 0) {
    uVar1 = FUN_0043c23c(param_1);
    if (param_3 == 0) {
      SendMessageA((HWND)param_1[0xb],0xb015,0,0);
    }
    if ((char)uVar1 != '\0') {
      DrawMenuBar((HWND)param_1[0xb]);
    }
  }
  FUN_0043c3b4(param_1,param_2,param_3,param_4);
  return;
}

