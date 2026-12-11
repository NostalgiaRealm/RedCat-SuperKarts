/*
 * FUN_00435848 at 00435848
 * undefined __register FUN_00435848(int param_1, int param_2)
 * Address ranges: 00435848-00435866
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435848(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  FUN_0040f504(*(int **)(param_1 + 0x24),param_2);
  *(int *)(param_2 + 0x4c) = param_1;
  FUN_00414858(param_2,param_1,extraout_ECX);
  return;
}

