/*
 * FUN_0045e4bc at 0045e4bc
 * undefined __register FUN_0045e4bc(int * param_1)
 * Address ranges: 0045e4bc-0045e504
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045e4bc(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  HRGN hRgn;
  BOOL bRedraw;
  
  bVar1 = FUN_00430c34((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    bRedraw = -1;
    hRgn = (HRGN)0x0;
    hWnd = (HWND)FUN_00430938(param_1);
    SetWindowRgn(hWnd,hRgn,bRedraw);
  }
  param_1[0x85] = 0;
  (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],0x18,0x68);
  (**(code **)(*param_1 + 0x74))();
  return;
}

