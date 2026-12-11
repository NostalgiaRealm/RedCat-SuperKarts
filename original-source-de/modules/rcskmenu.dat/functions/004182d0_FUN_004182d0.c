/*
 * FUN_004182d0 at 004182d0
 * undefined __register FUN_004182d0(int * param_1, int param_2, int param_3)
 * Address ranges: 004182d0-00418302
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004182d0(int *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_00418788(param_1,0xd);
  LineTo((HDC)param_1[1],param_2,param_3);
  (**(code **)(*param_1 + 0xc))();
  return;
}

