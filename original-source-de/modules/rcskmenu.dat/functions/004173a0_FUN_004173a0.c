/*
 * FUN_004173a0 at 004173a0
 * undefined __register FUN_004173a0(int * param_1, byte * param_2)
 * Address ranges: 004173a0-004173e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004173a0(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x4173b2;
  FUN_00416f74((int)param_1);
  puStack_14 = &LAB_004173e5;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_004169dc(DAT_0047d6a4,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004173ec;
  puStack_14 = (undefined1 *)0x4173e4;
  FUN_00416f84((int)param_1);
  return;
}

