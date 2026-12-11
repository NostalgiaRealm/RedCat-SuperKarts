/*
 * FUN_0043c34c at 0043c34c
 * undefined __register FUN_0043c34c(int * param_1, int param_2)
 * Address ranges: 0043c34c-0043c383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c34c(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_0043c23c(param_1);
  if ((PTR_DAT_0047c9e0[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_0043c2d0(param_1);
    }
    else {
      FUN_0043c804(param_1);
    }
  }
  return;
}

