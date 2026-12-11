/*
 * FUN_00430f14 at 00430f14
 * undefined __register FUN_00430f14(undefined4 param_1, int * param_2, int param_3)
 * Address ranges: 00430f14-00430f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430f14(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00427014);
  if ((char)uVar1 != '\0') {
    FUN_00430620((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00426a9c);
  if ((char)uVar1 != '\0') {
    FUN_0042aab4(param_2,param_3);
  }
  return;
}

