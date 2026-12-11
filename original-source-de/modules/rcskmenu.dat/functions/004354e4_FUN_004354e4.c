/*
 * FUN_004354e4 at 004354e4
 * undefined __register FUN_004354e4(int * param_1, int * param_2, uint param_3)
 * Address ranges: 004354e4-00435514
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004354e4(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00414be4(param_1,param_2,param_3);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_0043523c);
  if ((char)uVar2 != '\0') {
    FUN_0043558c((int)param_1,(int)piVar1);
  }
  return;
}

