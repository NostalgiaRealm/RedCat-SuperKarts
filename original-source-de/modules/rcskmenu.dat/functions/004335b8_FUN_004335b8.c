/*
 * FUN_004335b8 at 004335b8
 * undefined __register FUN_004335b8(int param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 004335b8-0043363e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004335b8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_004178dc(*(int **)(*(int *)(param_5 + -4) + 0x10),0x80000014);
  FUN_00418330(*(int **)(param_5 + -4),param_3,param_2);
  FUN_004182d0(*(int **)(param_5 + -4),param_1,param_2);
  FUN_004182d0(*(int **)(param_5 + -4),param_1,param_4);
  FUN_004178dc(*(int **)(*(int *)(param_5 + -4) + 0x10),0x80000010);
  FUN_004182d0(*(int **)(param_5 + -4),param_3,param_4);
  FUN_004182d0(*(int **)(param_5 + -4),param_3,param_2 + -1);
  return;
}

