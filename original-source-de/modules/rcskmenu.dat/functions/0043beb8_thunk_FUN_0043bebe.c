/*
 * thunk_FUN_0043bebe at 0043beb8
 * undefined __register thunk_FUN_0043bebe(int param_1, int param_2)
 * Address ranges: 0043beb8-0043beb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_0043bebe
 */

void thunk_FUN_0043bebe(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 0x58)) {
    param_2 = param_2 + -1;
  }
  return;
}

