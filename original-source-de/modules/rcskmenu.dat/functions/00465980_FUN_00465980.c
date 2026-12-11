/*
 * FUN_00465980 at 00465980
 * undefined __register FUN_00465980(int param_1)
 * Address ranges: 00465980-004659e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00465980(int param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puStack_14 = &LAB_004659e4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  lParam = 0;
  wParam = 0;
  Msg = 0x1309;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == 0) {
    FUN_00405438((undefined4 *)PTR_PTR_0047c878,(int *)&local_8);
    FUN_00465968(local_8);
  }
  FUN_00466704(*(int **)(param_1 + 0xc));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004659eb;
  puStack_14 = (undefined1 *)0x4659e3;
  FUN_00403b50((int *)&local_8);
  return;
}

