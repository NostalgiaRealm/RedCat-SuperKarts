/*
 * FUN_0041799c at 0041799c
 * undefined __register FUN_0041799c(int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0041799c-004179af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041799c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[6]) {
    *(char *)(param_1 + 6) = (char)param_2;
    FUN_00403088(param_1,param_2,param_3);
  }
  return;
}

