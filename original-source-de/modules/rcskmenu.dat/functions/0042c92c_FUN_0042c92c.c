/*
 * FUN_0042c92c at 0042c92c
 * undefined __register FUN_0042c92c(int param_1, int * param_2)
 * Address ranges: 0042c92c-0042c94d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042c92c(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0042977c(param_1,param_2);
  uVar1 = FUN_0040303c(param_2,(int)&PTR_FUN_00427014);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}

