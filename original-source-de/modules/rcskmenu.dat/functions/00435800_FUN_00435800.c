/*
 * FUN_00435800 at 00435800
 * undefined __register FUN_00435800(int param_1, int * param_2, char param_3)
 * Address ranges: 00435800-00435846
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435800(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  FUN_00414aa4(param_1,(int)param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == *(int **)(param_1 + 0x2c)) {
      FUN_004357c0(param_1,0);
    }
    else {
      uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00435118);
      if ((char)uVar1 != '\0') {
        FUN_00435868(param_1,(int)param_2);
      }
    }
  }
  return;
}

