/*
 * FUN_0042887c at 0042887c
 * int * __register FUN_0042887c(POINT * param_1, int * param_2, char param_3, int * param_4)
 * Address ranges: 0042887c-004288c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_0042887c(POINT *param_1,int *param_2,char param_3,int *param_4)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
  if (param_3 == '\0') {
    pHVar1 = FUN_00428850(param_1);
    *param_2 = (int)pHVar1;
    piVar2 = (int *)FUN_004287d4((HWND)*param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),5),
                                 DAT_0047d768,&param_1->x,0);
  }
  else {
    piVar2 = FUN_00428628(&param_1->x,param_4);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00430938(piVar2);
      *param_2 = iVar3;
    }
  }
  return piVar2;
}

