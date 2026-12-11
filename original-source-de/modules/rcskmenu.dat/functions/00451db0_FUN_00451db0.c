/*
 * FUN_00451db0 at 00451db0
 * undefined __register FUN_00451db0(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00451db0-00451dfe;00451e16-00451e25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00451db0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x41c) != '\0') {
    puStack_18 = (undefined1 *)0x451dd1;
    piVar1 = FUN_004507e8((int *)&PTR_FUN_004501c8,'\x01',param_3);
    puStack_1c = &LAB_00451dff;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004510b0(piVar1,*(int *)(param_1 + 0x24),
                 CONCAT31((int3)((uint)extraout_ECX >> 8),
                          *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x42c)));
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x451e20;
    FUN_004524d4(param_1,(int)piVar1);
  }
  return;
}

