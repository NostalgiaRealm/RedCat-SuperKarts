/*
 * FUN_0042de08 at 0042de08
 * undefined __register FUN_0042de08(int * param_1)
 * Address ranges: 0042de08-0042de9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042de08(int *param_1)

{
  HWND hWndInsertAfter;
  int iVar1;
  int iVar2;
  int iVar3;
  int cy;
  UINT uFlags;
  
  if (param_1[0x53] == 0) {
    (**(code **)(*param_1 + 0x98))();
    SetPropA((HWND)param_1[0x53],(LPCSTR)(uint)DAT_0047d762,param_1);
    SetPropA((HWND)param_1[0x53],(LPCSTR)(uint)DAT_0047d760,param_1);
    if (param_1[9] != 0) {
      uFlags = 0x13;
      cy = 0;
      iVar3 = 0;
      iVar2 = 0;
      iVar1 = 0;
      hWndInsertAfter = (HWND)FUN_0042ddc0(param_1[9],(int)param_1);
      SetWindowPos((HWND)param_1[0x53],hWndInsertAfter,iVar1,iVar2,iVar3,cy,uFlags);
    }
    iVar1 = FUN_0042d8a0((int)param_1);
    if (-1 < iVar1 + -1) {
      iVar2 = 0;
      do {
        iVar3 = FUN_0042d864((int)param_1,iVar2);
        FUN_00429fa4(iVar3);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

