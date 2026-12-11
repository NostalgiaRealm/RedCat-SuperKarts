/*
 * FUN_0042456c at 0042456c
 * bool __register FUN_0042456c(int * param_1)
 * Address ranges: 0042456c-0042458c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_0042456c(int *param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x157;
  hWnd = (HWND)FUN_00430938(param_1);
  LVar1 = SendMessageA(hWnd,Msg,wParam,lParam);
  return LVar1 != 0;
}

