/*
 * FUN_0042412c at 0042412c
 * undefined __register FUN_0042412c(int param_1, WPARAM param_2, int * param_3)
 * Address ranges: 0042412c-0042416d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042412c(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  UINT Msg;
  int *lParam;
  int aiStack_100c [1024];
  
  lParam = aiStack_100c;
  Msg = 0x148;
  aiStack_100c[0] = param_1;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
  }
  FUN_00403c38(param_3,aiStack_100c,uVar1);
  return;
}

