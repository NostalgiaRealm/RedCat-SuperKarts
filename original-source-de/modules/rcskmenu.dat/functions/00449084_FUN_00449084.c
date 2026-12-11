/*
 * FUN_00449084 at 00449084
 * undefined __register FUN_00449084(void)
 * Address ranges: 00449084-004490e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449084(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_004469e4(DAT_0047d7e0);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_004469d0(DAT_0047d7e0,iVar6);
      bVar1 = FUN_00430c34((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_00430938(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_00430938(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 200))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

