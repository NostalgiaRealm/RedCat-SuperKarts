/*
 * FUN_00440a74 at 00440a74
 * undefined __register FUN_00440a74(int param_1, int param_2)
 * Address ranges: 00440a74-00440a8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440a74(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_00440f90(*(int *)(param_1 + 4));
  return;
}

