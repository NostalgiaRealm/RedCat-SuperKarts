/*
 * FUN_00417884 at 00417884
 * undefined __register FUN_00417884(int * param_1, byte * param_2)
 * Address ranges: 00417884-004178c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00417884(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x417896;
  FUN_00416f74((int)param_1);
  puStack_14 = &LAB_004178c9;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_004169dc(DAT_0047d6a8,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004178d0;
  puStack_14 = (undefined1 *)0x4178c8;
  FUN_00416f84((int)param_1);
  return;
}

