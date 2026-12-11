/*
 * FUN_004243d4 at 004243d4
 * undefined FUN_004243d4(void)
 * Address ranges: 004243d4-004243f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424524 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424524 (masked byte match, German edition seed) */

void FUN_004243d4(int param_1,undefined *param_2)

{
  undefined *lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  lParam = FUN_00403f94(param_2);
  wParam = 0xffffffff;
  Msg = 0x158;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}

