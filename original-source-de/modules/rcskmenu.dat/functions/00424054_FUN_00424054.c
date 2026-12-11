/*
 * FUN_00424054 at 00424054
 * undefined __register FUN_00424054(int * param_1)
 * Address ranges: 00424054-00424078
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00424054(int *param_1)

{
  FUN_0042ff38(param_1);
  if (((*(byte *)((int)param_1 + 0x41) & 2) != 0) &&
     (((*(byte *)(param_1 + 8) & 0x10) == 0 || ((*(byte *)(param_1 + 8) & 1) == 0)))) {
    FUN_00423edc(param_1);
  }
  return;
}

