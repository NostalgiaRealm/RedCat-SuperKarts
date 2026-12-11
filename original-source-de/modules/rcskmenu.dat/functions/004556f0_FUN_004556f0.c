/*
 * FUN_004556f0 at 004556f0
 * undefined __register FUN_004556f0(int param_1, undefined4 param_2)
 * Address ranges: 004556f0-0045574a;00455755-0045576a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004556f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_1c = &LAB_0045576b;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x455718;
  piVar1 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',*(undefined4 **)(param_1 + 0xc));
  puStack_28 = &LAB_0045574b;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  puStack_24 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0xc))(piVar1,"transitiontable","lastrunok");
  *in_FS_OFFSET = param_2;
  *in_FS_OFFSET = puStack_24;
  puStack_1c = &LAB_00455772;
  uStack_20 = 0x45576a;
  FUN_00402eac(piVar1);
  return;
}

