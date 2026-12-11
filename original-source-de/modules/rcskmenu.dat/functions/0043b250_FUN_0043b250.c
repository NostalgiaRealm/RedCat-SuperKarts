/*
 * FUN_0043b250 at 0043b250
 * undefined __register FUN_0043b250(int * param_1, int param_2, char param_3)
 * Address ranges: 0043b250-0043b280
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043b250(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00414aa4((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    iVar1 = FUN_0043a9e8((int)param_1);
    if (param_2 == iVar1) {
      FUN_0043ae34(param_1,0,extraout_ECX);
    }
  }
  return;
}

