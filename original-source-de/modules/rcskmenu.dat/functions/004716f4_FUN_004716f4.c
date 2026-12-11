/*
 * FUN_004716f4 at 004716f4
 * undefined __register FUN_004716f4(int param_1)
 * Address ranges: 004716f4-00471770
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004716f4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  puStack_1c = &LAB_00471771;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0045b45c(0x4f,(int *)&local_8);
  FUN_0042a890(*(int *)(param_1 + 0x2e8),local_8);
  FUN_0045b45c(0x3f,(int *)&local_c);
  FUN_0042a890(*(int *)(param_1 + 0x2e0),local_c);
  FUN_0045b45c(0x3a,(int *)&local_10);
  FUN_0042a890(*(int *)(param_1 + 0x2dc),local_10);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00471778;
  puStack_1c = (undefined1 *)0x471770;
  FUN_00403b74((int *)&local_10,3);
  return;
}

