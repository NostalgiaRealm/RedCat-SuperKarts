/*
 * FUN_0046625c at 0046625c
 * undefined __register FUN_0046625c(int * param_1)
 * Address ranges: 0046625c-00466276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046625c(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x130b;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}

