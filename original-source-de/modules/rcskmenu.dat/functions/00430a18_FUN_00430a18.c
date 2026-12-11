/*
 * FUN_00430a18 at 00430a18
 * undefined __register FUN_00430a18(int * param_1)
 * Address ranges: 00430a18-00430a55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430a18(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    bVar1 = FUN_00430c34((int)param_1);
    if (bVar1) {
      uFlags = 0x16;
      cy = param_1[0xf];
      cx = param_1[0xe];
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)0x0;
      hWnd = (HWND)FUN_00430938(param_1);
      SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
      FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}

