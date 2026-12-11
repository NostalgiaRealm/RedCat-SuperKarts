/*
 * FUN_00425ad8 at 00425ad8
 * undefined FUN_00425ad8(void)
 * Address ranges: 00425ad8-00425b00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00425c28 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00425c28 (masked byte match, German edition seed) */

void FUN_00425ad8(int *param_1)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  FUN_0042db28(param_1);
  lParam = 0;
  wParam = (uint)*(byte *)((int)param_1 + 0x1fa);
  Msg = 0xf1;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}

