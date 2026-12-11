/*
 * FUN_004183dc at 004183dc
 * undefined __register FUN_004183dc(int * param_1, undefined4 param_2, int * param_3)
 * Address ranges: 004183dc-00418412
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004183dc(int *param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
    FUN_00418788(param_1,0xf);
    (**(code **)(*param_3 + 0x14))(param_3,param_1,param_2);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}

