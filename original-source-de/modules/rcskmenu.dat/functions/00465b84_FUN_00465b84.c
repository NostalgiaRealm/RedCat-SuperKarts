/*
 * FUN_00465b84 at 00465b84
 * undefined FUN_00465b84(void)
 * Address ranges: 00465b84-00465b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00465b58 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00465b58 (masked byte match, German edition seed) */

void FUN_00465b84(int param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x1304;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}

