/*
 * FUN_00443ba4 at 00443ba4
 * undefined __register FUN_00443ba4(int * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 00443ba4-00443bc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00443ba4(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x216);
  FUN_00443aa4(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xb0))();
  }
  return;
}

