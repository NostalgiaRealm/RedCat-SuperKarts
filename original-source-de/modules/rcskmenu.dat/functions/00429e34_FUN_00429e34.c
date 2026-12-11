/*
 * FUN_00429e34 at 00429e34
 * undefined __register FUN_00429e34(int * param_1, int param_2, char param_3)
 * Address ranges: 00429e34-00429e74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429e34(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00414aa4((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == param_1[0x1b]) {
      FUN_0042a818(param_1,(int *)0x0);
    }
    else {
      iVar1 = FUN_00429ca8((int)param_1);
      if (param_2 == iVar1) {
        FUN_00429cd8(param_1,0,extraout_ECX);
      }
    }
  }
  return;
}

