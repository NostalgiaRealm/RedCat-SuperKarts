/*
 * FUN_004179e8 at 004179e8
 * undefined __register FUN_004179e8(int * param_1, int param_2)
 * Address ranges: 004179e8-00417a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004179e8(int *param_1,int param_2)

{
  byte abStack_18 [8];
  int local_10;
  
  if (-1 < param_2) {
    FUN_0041786c((int)param_1,(undefined4 *)abStack_18);
    local_10 = param_2;
    FUN_00417884(param_1,abStack_18);
  }
  return;
}

