/*
 * FUN_00428c70 at 00428c70
 * undefined __register FUN_00428c70(int * param_1, char param_2, undefined4 param_3)
 * Address ranges: 00428c70-00428ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00428c70(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_0047d768 = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_0047d774);
  piVar1 = DAT_0047d768;
  DAT_0047d768[3] = DAT_0047d774;
  piVar1[4] = DAT_0047d778;
  DAT_0047d77c = GetCursor();
  DAT_0047d770 = FUN_00427f64();
  DAT_0047d780 = param_3;
  uVar2 = FUN_00403024(param_1,(int)&PTR_FUN_0042602c);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_0047d784 = '\0';
    }
    else {
      DAT_0047d784 = '\x01';
    }
  }
  else {
    iVar4 = param_1[0x11];
    if (param_1[0x13] == iVar4 || param_1[0x13] - iVar4 < 0) {
      param_1[8] = 0;
      param_1[9] = 0;
    }
    else {
      *(double *)(param_1 + 8) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x13] - param_1[0x11]);
    }
    if (param_1[0x14] - param_1[0x12] < 1) {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      *(double *)(param_1 + 10) =
           (double)(param_1[4] - param_1[0x12]) / (double)(param_1[0x14] - param_1[0x12]);
    }
    if (param_2 == '\0') {
      DAT_0047d784 = '\0';
    }
    else {
      DAT_0047d784 = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_0047d788 = (int *)(**(code **)(*DAT_0047d768 + 8))();
  uVar2 = extraout_ECX;
  if (DAT_0047d788 != (int *)0x0) {
    iVar4 = DAT_0047d778;
    pHVar3 = GetDesktopWindow();
    FUN_004320f8(DAT_0047d788,pHVar3,DAT_0047d774,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_0047d790 = FUN_00402e7c((int *)&PTR_FUN_00427db8,'\x01',uVar2);
  if (DAT_0047d784 != '\0') {
    FUN_0042899c((POINT *)&DAT_0047d774);
  }
  return;
}

