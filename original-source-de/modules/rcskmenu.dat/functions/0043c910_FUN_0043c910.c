/*
 * FUN_0043c910 at 0043c910
 * undefined __register FUN_0043c910(int param_1, int param_2)
 * Address ranges: 0043c910-0043c92a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c910(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00438f6c(*(int **)(param_1 + 0x28),*(int *)(param_2 + 0x28));
    return;
  }
  FUN_00438f6c(*(int **)(param_1 + 0x28),0);
  return;
}

