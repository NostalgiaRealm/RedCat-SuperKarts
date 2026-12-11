/*
 * FUN_0042420c at 0042420c
 * undefined FUN_0042420c(void)
 * Address ranges: 0042420c-0042427e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042435c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042435c (masked byte match, German edition seed) */

void FUN_0042420c(int param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  LRESULT LVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_18 = &LAB_0042427f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  lParam = FUN_00403f94(param_2);
  wParam = 0;
  Msg = 0x143;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  if (LVar1 < 0) {
    FUN_00405438((undefined4 *)PTR_PTR_0047c6d4,(int *)&puStack_8);
    piVar2 = FUN_0040ac64((int *)&DAT_0040ddb0,'\x01',puStack_8);
    FUN_00403604(piVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00424286;
  puStack_18 = (undefined1 *)0x42427e;
  FUN_00403b50((int *)&puStack_8);
  return;
}

