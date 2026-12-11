/*
 * FUN_00466588 at 00466588
 * undefined __register FUN_00466588(int * param_1, WPARAM param_2)
 * Address ranges: 00466588-004665a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466588(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0x130c;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}

