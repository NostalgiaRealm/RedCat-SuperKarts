/*
 * FUN_00417690 at 00417690
 * undefined __register FUN_00417690(int * param_1, int param_2)
 * Address ranges: 00417690-004176af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00417690(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = MulDiv(param_2,param_1[7],0x48);
  FUN_004175d8(param_1,-iVar1);
  return;
}

