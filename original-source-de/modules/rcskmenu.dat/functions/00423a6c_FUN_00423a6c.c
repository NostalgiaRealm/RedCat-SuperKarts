/*
 * FUN_00423a6c at 00423a6c
 * undefined FUN_00423a6c(void)
 * Address ranges: 00423a6c-00423a8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423bbc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423bbc (masked byte match, German edition seed) */

undefined4 FUN_00423a6c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  UINT Msg;
  undefined4 *wParam;
  LPARAM lParam;
  undefined4 uStack_8;
  
  wParam = &uStack_8;
  lParam = 0;
  Msg = 0xb0;
  uStack_8 = param_3;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
  return uStack_8;
}

