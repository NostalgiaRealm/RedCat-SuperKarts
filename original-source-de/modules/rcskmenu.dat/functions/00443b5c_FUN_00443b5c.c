/*
 * FUN_00443b5c at 00443b5c
 * undefined __register FUN_00443b5c(int * param_1, int param_2, char param_3)
 * Address ranges: 00443b5c-00443ba0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00443b5c(int *param_1,int param_2,char param_3)

{
  bool bVar1;
  undefined4 extraout_ECX;
  
  if (param_3 != '\0') {
    bVar1 = thunk_FUN_0042d651(param_2,param_1[0x83]);
    if (bVar1) {
      param_1[0x83] = *(int *)(param_2 + 0x24);
    }
  }
  bVar1 = thunk_FUN_0042d651(param_2,param_1[0x82]);
  if (bVar1) {
    FUN_00443aa4(param_1,(int *)0x0,extraout_ECX);
  }
  return;
}

