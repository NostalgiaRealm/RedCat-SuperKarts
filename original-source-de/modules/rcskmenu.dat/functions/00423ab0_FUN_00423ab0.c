/*
 * FUN_00423ab0 at 00423ab0
 * undefined FUN_00423ab0(void)
 * Address ranges: 00423ab0-00423adc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423c00 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423c00 (masked byte match, German edition seed) */

int FUN_00423ab0(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  int *wParam;
  int *lParam;
  int iStack_c;
  int iStack_8;
  
  wParam = &iStack_c;
  lParam = &iStack_8;
  Msg = 0xb0;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  return iStack_8 - iStack_c;
}

