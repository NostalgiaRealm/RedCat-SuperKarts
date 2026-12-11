/*
 * FUN_00435790 at 00435790
 * undefined __register FUN_00435790(int param_1, int * param_2, int param_3)
 * Address ranges: 00435790-004357be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435790(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040f70c(*(int *)(param_1 + 0x24),(int)param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_0040303c(param_2,(int)&PTR_FUN_00435118);
    FUN_00435518(iVar1,param_3);
  }
  return;
}

