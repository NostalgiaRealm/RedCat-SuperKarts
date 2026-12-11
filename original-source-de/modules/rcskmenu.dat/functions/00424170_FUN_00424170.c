/*
 * FUN_00424170 at 00424170
 * undefined FUN_00424170(void)
 * Address ranges: 00424170-004241d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004242c0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004242c0 (masked byte match, German edition seed) */

void FUN_00424170(int param_1,WPARAM param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  byte *pbStack_8;
  
  puStack_18 = &stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  puStack_1c = &LAB_004241d6;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lParam = 0;
  Msg = 0x150;
  wParam = param_2;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  if (LVar1 == -1) {
    FUN_00405438((undefined4 *)PTR_PTR_0047c8f8,(int *)&pbStack_8);
    FUN_004108b8(param_1,pbStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_004241dd;
  puStack_1c = (undefined1 *)0x4241d5;
  FUN_00403b50((int *)&pbStack_8);
  return;
}

