/*
 * FUN_004299f4 at 004299f4
 * undefined FUN_004299f4(void)
 * Address ranges: 004299f4-00429a14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e7e0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e7e0 (masked byte match, German edition seed) */

void FUN_004299f4(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    FUN_00403ba4((int *)(param_1[6] + 0x70),param_2);
  }
  return;
}

