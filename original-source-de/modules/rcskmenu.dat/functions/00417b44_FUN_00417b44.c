/*
 * FUN_00417b44 at 00417b44
 * undefined __register FUN_00417b44(int * param_1, byte * param_2)
 * Address ranges: 00417b44-00417b88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00417b44(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x417b56;
  FUN_00416f74((int)param_1);
  puStack_14 = &LAB_00417b89;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_004169dc(DAT_0047d6ac,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00417b90;
  puStack_14 = (undefined1 *)0x417b88;
  FUN_00416f84((int)param_1);
  return;
}

