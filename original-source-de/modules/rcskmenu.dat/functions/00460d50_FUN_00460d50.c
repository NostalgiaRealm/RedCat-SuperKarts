/*
 * FUN_00460d50 at 00460d50
 * undefined __register FUN_00460d50(undefined4 * param_1)
 * Address ranges: 00460d50-00460de6;00460df1-00460e06;00460e10-00460e25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00460d50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_8;
  
  puStack_1c = (undefined1 *)0x460d64;
  local_8 = param_1;
  FUN_00403f84((int)param_1);
  puStack_20 = &LAB_00460e26;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_2c = &LAB_00460e07;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  puStack_38 = &LAB_00460de7;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  puStack_1c = &stack0xfffffffc;
  piVar1 = FUN_00460a88((int *)&PTR_FUN_004608b0,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  if (piVar1 != (int *)0x0) {
    FUN_00460d00((int)piVar1,local_8);
    (**(code **)(*piVar1 + 0xd8))();
    *in_FS_OFFSET = uStack_3c;
    puStack_34 = (undefined1 *)0x460ddb;
    FUN_004036a4();
    *in_FS_OFFSET = uStack_24;
    puStack_1c = &LAB_00460e2d;
    puStack_20 = (undefined1 *)0x460e25;
    FUN_00403b50((int *)&local_8);
    return;
  }
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = local_30;
  puStack_28 = &DAT_00460e0e;
  puStack_2c = (undefined1 *)0x460e06;
  FUN_00445554((int *)0x0);
  return;
}

