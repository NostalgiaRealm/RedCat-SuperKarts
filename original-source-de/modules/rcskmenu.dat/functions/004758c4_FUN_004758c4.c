/*
 * FUN_004758c4 at 004758c4
 * undefined4 __register FUN_004758c4(int param_1)
 * Address ranges: 004758c4-00475930
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004758c4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_00475954(param_1);
  FUN_00475c44();
  FUN_00475e04();
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x14);
  if (iVar1 == -1) {
    iVar1 = FUN_00457c60(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
    *(int *)(param_1 + 0x3a4) = iVar1;
    uVar3 = extraout_ECX_00;
  }
  else {
    *(int *)(param_1 + 0x3a4) = iVar1;
    uVar3 = extraout_ECX;
  }
  piVar2 = FUN_00459fc4((int *)&PTR_FUN_00459f64,'\x01',uVar3);
  *(int **)(param_1 + 0x3a8) = piVar2;
  uVar3 = FUN_00475f78(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

