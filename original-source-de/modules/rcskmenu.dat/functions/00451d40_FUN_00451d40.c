/*
 * FUN_00451d40 at 00451d40
 * undefined __register FUN_00451d40(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00451d40-00451d88;00451da0-00451daf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00451d40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x42c) != '\0') {
    puStack_18 = (undefined1 *)0x451d61;
    piVar1 = FUN_004507e8((int *)&PTR_FUN_004501c8,'\x01',param_3);
    puStack_1c = &LAB_00451d89;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004510b0(piVar1,*(int *)(param_1 + 0x24),0);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x451daa;
    FUN_004524d4(param_1,(int)piVar1);
  }
  return;
}

