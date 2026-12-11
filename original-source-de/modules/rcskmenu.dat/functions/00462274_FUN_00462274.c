/*
 * FUN_00462274 at 00462274
 * undefined __register FUN_00462274(void)
 * Address ranges: 00462274-004622d2;004622dd-004622f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00462274(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  puStack_1c = &LAB_004622f3;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_004622d3;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar1 = FUN_00461620((int *)&PTR_FUN_00461018,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  if (piVar1 != (int *)0x0) {
    FUN_004618a0((int)piVar1,'\0',extraout_ECX);
    (**(code **)(*piVar1 + 0xd8))();
  }
  *in_FS_OFFSET = uStack_2c;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_004622fa;
  puStack_1c = (undefined1 *)0x4622f2;
  FUN_00402eac(piVar1);
  return;
}

