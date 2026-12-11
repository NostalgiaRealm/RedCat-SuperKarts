/*
 * FUN_0043aa00 at 0043aa00
 * undefined4 __register FUN_0043aa00(int param_1)
 * Address ranges: 0043aa00-0043aa0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043aa00(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x50) + 8);
}

