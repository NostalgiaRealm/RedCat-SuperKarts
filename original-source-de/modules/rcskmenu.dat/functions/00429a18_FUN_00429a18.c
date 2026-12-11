/*
 * FUN_00429a18 at 00429a18
 * undefined FUN_00429a18(void)
 * Address ranges: 00429a18-00429a35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429a18(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_0042a778((int *)param_1[6],param_2,extraout_ECX);
  }
  return;
}

