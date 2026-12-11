/*
 * FUN_0043fe60 at 0043fe60
 * undefined __register FUN_0043fe60(int param_1)
 * Address ranges: 0043fe60-0043fe72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043fe60(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 5) = DAT_0047d7ec;
    DAT_0047d7ec = param_1;
  }
  return;
}

