/*
 * FUN_004245f4 at 004245f4
 * undefined __register FUN_004245f4(int * param_1, WPARAM param_2)
 * Address ranges: 004245f4-0042461c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004245f4(int *param_1,WPARAM param_2)

{
  WPARAM WVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  WVar1 = FUN_004245d8(param_1);
  if (param_2 != WVar1) {
    lParam = 0;
    Msg = 0x14e;
    hWnd = (HWND)FUN_00430938(param_1);
    SendMessageA(hWnd,Msg,param_2,lParam);
  }
  return;
}

