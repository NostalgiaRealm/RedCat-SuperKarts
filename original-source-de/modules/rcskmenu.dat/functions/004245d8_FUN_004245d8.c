/*
 * FUN_004245d8 at 004245d8
 * undefined __register FUN_004245d8(int * param_1)
 * Address ranges: 004245d8-004245f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004245d8(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x147;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}

