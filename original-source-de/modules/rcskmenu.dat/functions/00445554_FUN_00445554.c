/*
 * FUN_00445554 at 00445554
 * undefined __register FUN_00445554(int * param_1)
 * Address ranges: 00445554-0044556e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00445554(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_00430938(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}

