/*
 * FUN_0045562c at 0045562c
 * undefined __register FUN_0045562c(int param_1)
 * Address ranges: 0045562c-0045568f;0045569a-004556af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045562c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puStack_20 = &LAB_004556b0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x455659;
  piVar1 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',*(undefined4 **)(param_1 + 0xc));
  puStack_2c = &LAB_00455690;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1,"transitiontable","lastrunok");
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *in_FS_OFFSET = 0;
  *in_FS_OFFSET = puStack_28;
  puStack_20 = &LAB_004556b7;
  uStack_24 = 0x4556af;
  FUN_00402eac(piVar1);
  return;
}

