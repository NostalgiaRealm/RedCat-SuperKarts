/*
 * FUN_0043633c at 0043633c
 * undefined __register FUN_0043633c(int param_1, int * param_2, int * param_3)
 * Address ranges: 0043633c-0043638c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043633c(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00436b94(param_1,param_2);
  if (param_2 == (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x60))();
  }
  else {
    uVar1 = FUN_0041cae0((int)param_2);
    if ((char)uVar1 == '\x01') {
      (**(code **)(*param_2 + 0x60))();
    }
    else {
      (**(code **)(*param_3 + 8))(param_3,param_2);
      (**(code **)(*param_3 + 0x68))(param_3,1);
      (**(code **)(*param_3 + 0x60))();
    }
  }
  return;
}

