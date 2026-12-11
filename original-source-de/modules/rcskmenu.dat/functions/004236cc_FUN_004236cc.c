/*
 * FUN_004236cc at 004236cc
 * undefined __register FUN_004236cc(int * param_1, int param_2, char param_3)
 * Address ranges: 004236cc-004236f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004236cc(int *param_1,int param_2,char param_3)

{
  FUN_00429e34(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x4a])) {
    param_1[0x4a] = 0;
  }
  return;
}

