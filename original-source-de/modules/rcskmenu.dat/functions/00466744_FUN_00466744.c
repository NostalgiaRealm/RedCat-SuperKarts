/*
 * FUN_00466744 at 00466744
 * undefined __register FUN_00466744(int * param_1)
 * Address ranges: 00466744-0046676a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466744(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  lParam = param_1[0x85];
  wParam = 0;
  Msg = 0x1329;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  FUN_00466704(param_1);
  return;
}

