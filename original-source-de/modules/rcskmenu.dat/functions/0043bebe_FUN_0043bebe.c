/*
 * FUN_0043bebe at 0043bebe
 * undefined __register FUN_0043bebe(int param_1, int param_2)
 * Address ranges: 0043beba-0043bec6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043bebe(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 0x58)) {
    param_2 = param_2 + -1;
  }
  return;
}

