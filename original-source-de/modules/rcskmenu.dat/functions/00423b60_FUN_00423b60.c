/*
 * FUN_00423b60 at 00423b60
 * undefined __register FUN_00423b60(int * param_1)
 * Address ranges: 00423b60-00423b7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00423b60(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = -1;
  wParam = 0;
  Msg = 0xb1;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}

