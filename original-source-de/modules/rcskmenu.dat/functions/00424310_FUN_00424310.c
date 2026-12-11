/*
 * FUN_00424310 at 00424310
 * undefined FUN_00424310(void)
 * Address ranges: 00424310-0042432e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424460 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424460 (masked byte match, German edition seed) */

void FUN_00424310(int param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x144;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}

