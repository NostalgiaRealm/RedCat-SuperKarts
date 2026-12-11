/*
 * FUN_00442ed0 at 00442ed0
 * undefined __register FUN_00442ed0(int * param_1, int param_2, undefined4 param_3)
 * Address ranges: 00442ed0-00442ef6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442ed0(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[0x90]) {
    param_1[0x90] = param_2;
    if (param_2 != 0) {
      FUN_00414858(param_2,(int)param_1,param_3);
    }
    FUN_00442e30(param_1);
  }
  return;
}

