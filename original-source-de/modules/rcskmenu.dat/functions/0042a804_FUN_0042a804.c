/*
 * FUN_0042a804 at 0042a804
 * int __register FUN_0042a804(int param_1)
 * Address ranges: 0042a804-0042a814
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0042a804(int param_1)

{
  if (0 < *(int *)(param_1 + 0x94)) {
    return *(int *)(param_1 + 0x94);
  }
  return *(int *)(param_1 + 0x38);
}

