/*
 * FUN_00465ea0 at 00465ea0
 * undefined FUN_00465ea0(void)
 * Address ranges: 00465ea0-00465ee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00465e74 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00465e74 (masked byte match, German edition seed) */

void FUN_00465ea0(int param_1,byte param_2)

{
  int *piVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *(byte *)(piVar1 + 0x86) = param_2;
  lParam = 0;
  wParam = (param_2 ^ 1) & 0x7f;
  Msg = 0xb;
  hWnd = (HWND)FUN_00430938(piVar1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  if (param_2 != 1) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x74))();
    FUN_00466704(*(int **)(param_1 + 0xc));
  }
  return;
}

