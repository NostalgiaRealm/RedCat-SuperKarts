/*
 * FUN_00411258 at 00411258
 * undefined FUN_00411258(void)
 * Address ranges: 00411258-004112cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00411258(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  puStack_24 = &LAB_004112ce;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_004146dc(param_2,param_2,0);
  iVar1 = (**(code **)(*piStack_8 + 0x14))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar4,&puStack_10);
      FUN_004146ec(iStack_c,puStack_10,extraout_ECX_00);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_00;
    } while (iVar1 != 0);
  }
  FUN_004146e4(iStack_c,uVar3,uVar2);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_004112d5;
  puStack_24 = (undefined1 *)0x4112cd;
  FUN_00403b50((int *)&puStack_10);
  return;
}

