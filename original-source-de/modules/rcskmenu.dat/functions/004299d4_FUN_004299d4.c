/*
 * FUN_004299d4 at 004299d4
 * undefined FUN_004299d4(void)
 * Address ranges: 004299d4-004299f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e7c0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e7c0 (masked byte match, German edition seed) */

void FUN_004299d4(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[6] + 0x5c))((int *)param_1[6],param_2);
  }
  return;
}

