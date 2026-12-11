/*
 * thunk_FUN_0042d651 at 0042d64c
 * bool __register thunk_FUN_0042d651(int param_1, int param_2)
 * Address ranges: 0042d64c-0042d64d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_0042d651
 */

bool thunk_FUN_0042d651(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}

