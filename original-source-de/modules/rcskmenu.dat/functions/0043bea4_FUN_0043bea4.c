/*
 * FUN_0043bea4 at 0043bea4
 * undefined4 __register FUN_0043bea4(int param_1)
 * Address ranges: 0043bea4-0043beb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043bea4(int param_1)

{
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(int *)(param_1 + 0x3c) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

