/*
 * FUN_00442348 at 00442348
 * undefined __register FUN_00442348(int * param_1, int param_2)
 * Address ranges: 00442348-00442372
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442348(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x94] = param_2;
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 4;
    return;
  }
  FUN_0042a2dc(param_1,param_2);
  return;
}

