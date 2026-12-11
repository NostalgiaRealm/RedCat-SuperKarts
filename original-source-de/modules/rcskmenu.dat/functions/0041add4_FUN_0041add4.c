/*
 * FUN_0041add4 at 0041add4
 * undefined __register FUN_0041add4(int param_1)
 * Address ranges: 0041add4-0041adfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041add4(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041ba74(*(int **)(param_1 + 0x20));
  iVar1 = FUN_00402e7c((int *)&PTR_FUN_004163b0,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x20) = iVar1;
  FUN_0041ba70(iVar1);
  return;
}

