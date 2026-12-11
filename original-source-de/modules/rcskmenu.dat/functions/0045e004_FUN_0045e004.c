/*
 * FUN_0045e004 at 0045e004
 * undefined __register FUN_0045e004(int param_1, int param_2)
 * Address ranges: 0045e004-0045e030
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045e004(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x208) != 0) {
    FUN_004535d0(*(int *)(param_1 + 0x208),param_1);
  }
  *(int *)(param_1 + 0x208) = param_2;
  if (param_2 != 0) {
    FUN_00453590(param_2,param_1);
  }
  return;
}

