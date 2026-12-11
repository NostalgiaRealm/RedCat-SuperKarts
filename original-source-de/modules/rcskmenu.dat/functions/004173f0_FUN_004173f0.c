/*
 * FUN_004173f0 at 004173f0
 * undefined __register FUN_004173f0(int * param_1, int param_2, undefined4 param_3)
 * Address ranges: 004173f0-00417403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004173f0(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[6]) {
    param_1[6] = param_2;
    FUN_00403088(param_1,param_2,param_3);
  }
  return;
}

