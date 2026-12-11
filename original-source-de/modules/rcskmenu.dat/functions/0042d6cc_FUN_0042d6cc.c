/*
 * FUN_0042d6cc at 0042d6cc
 * undefined __register FUN_0042d6cc(int param_1, int * param_2)
 * Address ranges: 0042d6cc-0042d713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d6cc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00427014);
  if ((char)uVar1 == '\0') {
    FUN_00429334((int *)(param_1 + 0x134),(int)param_2);
  }
  else {
    FUN_00429334((int *)(param_1 + 0x16c),(int)param_2);
    FUN_00429334((int *)(param_1 + 0x180),(int)param_2);
  }
  param_2[9] = 0;
  return;
}

