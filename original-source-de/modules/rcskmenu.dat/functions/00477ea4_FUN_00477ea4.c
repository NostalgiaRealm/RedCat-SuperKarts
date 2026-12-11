/*
 * FUN_00477ea4 at 00477ea4
 * undefined __register FUN_00477ea4(int param_1)
 * Address ranges: 00477ea4-00477ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00477ea4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  uint *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  puStack_14 = &LAB_00477ee8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0045b45c(0xe,(int *)&local_8);
  FUN_0042a890(*(int *)(param_1 + 0x2dc),local_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00477eef;
  puStack_14 = (undefined1 *)0x477ee7;
  FUN_00403b50((int *)&local_8);
  return;
}

