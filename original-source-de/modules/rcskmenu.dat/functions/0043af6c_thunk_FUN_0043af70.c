/*
 * thunk_FUN_0043af70 at 0043af6c
 * undefined4 __register thunk_FUN_0043af70(int param_1)
 * Address ranges: 0043af6c-0043af6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_0043af70
 */

undefined4 thunk_FUN_0043af70(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}

