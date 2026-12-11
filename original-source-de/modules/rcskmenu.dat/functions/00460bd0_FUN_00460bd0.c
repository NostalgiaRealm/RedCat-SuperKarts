/*
 * FUN_00460bd0 at 00460bd0
 * undefined __register FUN_00460bd0(int param_1, uint * param_2)
 * Address ranges: 00460bd0-00460c24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00460bd0(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  uint *local_8;
  
  puStack_10 = (undefined1 *)0x460be2;
  local_8 = param_2;
  FUN_00403f84((int)param_2);
  puStack_14 = &LAB_00460c25;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x2e8) + 300),local_8);
  FUN_0042ad3c(*(int **)(param_1 + 0x2e8));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00460c2c;
  puStack_14 = (undefined1 *)0x460c24;
  FUN_00403b50((int *)&local_8);
  return;
}

