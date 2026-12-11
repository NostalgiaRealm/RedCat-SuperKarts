/*
 * FUN_004299b4 at 004299b4
 * undefined FUN_004299b4(void)
 * Address ranges: 004299b4-004299d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004299b4(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_0042a890(param_1[6],param_2);
  }
  return;
}

