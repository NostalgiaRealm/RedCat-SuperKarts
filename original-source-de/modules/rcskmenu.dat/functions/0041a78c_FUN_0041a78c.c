/*
 * FUN_0041a78c at 0041a78c
 * undefined __register FUN_0041a78c(int param_1)
 * Address ranges: 0041a78c-0041a7ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041a78c(int param_1)

{
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  }
  return;
}

