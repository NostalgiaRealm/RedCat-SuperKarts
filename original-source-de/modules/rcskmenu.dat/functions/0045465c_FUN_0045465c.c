/*
 * FUN_0045465c at 0045465c
 * undefined __register FUN_0045465c(int param_1, int param_2)
 * Address ranges: 0045465c-0045469c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045465c(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  int local_8;
  
  puStack_10 = (undefined1 *)0x45466e;
  local_8 = param_2;
  FUN_00403f84(param_2);
  puStack_14 = &LAB_0045469d;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 4) + 0x34))(*(int **)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004546a4;
  puStack_14 = (undefined1 *)0x45469c;
  FUN_00403b50(&local_8);
  return;
}

