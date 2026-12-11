/*
 * FUN_0042a210 at 0042a210
 * undefined __register FUN_0042a210(int * param_1, int param_2, int * param_3)
 * Address ranges: 0042a210-0042a264
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a210(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403024(param_1,(int)&PTR_FUN_00427014);
  if ((char)uVar1 == '\0') {
    FUN_0042ac8c((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
  }
  if (param_2 == param_1[9]) {
    FUN_0042a288(param_1,param_3);
  }
  else {
    FUN_0042b8a8((int)param_1,param_3);
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    (**(code **)(*param_1 + 0x60))(param_1,0);
  }
  return;
}

