/*
 * FUN_00442378 at 00442378
 * undefined __register FUN_00442378(int * param_1, int param_2)
 * Address ranges: 00442378-004423a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442378(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x95] = param_2;
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 8;
    return;
  }
  FUN_0042a320(param_1,param_2);
  return;
}

