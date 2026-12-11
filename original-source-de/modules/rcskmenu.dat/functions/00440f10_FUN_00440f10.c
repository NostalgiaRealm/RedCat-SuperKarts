/*
 * FUN_00440f10 at 00440f10
 * undefined __register FUN_00440f10(int param_1)
 * Address ranges: 00440f10-00440f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440f10(int param_1)

{
  if (*(int *)(param_1 + 0x1fc) < 1) {
    FUN_00440340(*(int *)(param_1 + 0x1f0));
    FUN_00440340(*(int *)(param_1 + 500));
  }
  return;
}

