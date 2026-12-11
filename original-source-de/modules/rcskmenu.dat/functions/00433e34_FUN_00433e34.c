/*
 * FUN_00433e34 at 00433e34
 * undefined __register FUN_00433e34(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * Address ranges: 00433e34-00433e9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00433e34(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  int local_8;
  
  puStack_14 = (undefined1 *)0x433e46;
  local_8 = param_1;
  FUN_00403f84(param_1);
  puStack_18 = &LAB_00433e9f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  local_c = FUN_00403dd0(local_8);
  (**(code **)(**(int **)(param_4 + -4) + 8))(*(int **)(param_4 + -4),&local_c,4);
  if (0 < local_c) {
    (**(code **)(**(int **)(param_4 + -4) + 8))(*(int **)(param_4 + -4),local_8,local_c);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00433ea6;
  puStack_18 = (undefined1 *)0x433e9e;
  FUN_00403b50(&local_8);
  return;
}

