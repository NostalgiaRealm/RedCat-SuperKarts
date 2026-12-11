/*
 * FUN_0042ffb4 at 0042ffb4
 * undefined __register FUN_0042ffb4(int * param_1)
 * Address ranges: 0042ffb4-0042ffe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ffb4(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_00430c34((int)param_1);
  if (bVar1) {
    uFlags = 0x37;
    cy = 0;
    cx = 0;
    Y = 0;
    X = 0;
    hWndInsertAfter = (HWND)0x0;
    hWnd = (HWND)FUN_00430938(param_1);
    SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
  }
  return;
}

