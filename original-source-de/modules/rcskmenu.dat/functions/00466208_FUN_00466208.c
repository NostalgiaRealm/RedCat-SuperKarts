/*
 * FUN_00466208 at 00466208
 * undefined __register FUN_00466208(int * param_1, int param_2)
 * Address ranges: 00466208-00466232
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466208(int *param_1,int param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int lParam;
  
  (**(code **)(*param_1 + 0x40))(param_1,param_2);
  wParam = 0;
  Msg = 0x1328;
  lParam = param_2;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,wParam,lParam);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 2;
  return;
}

