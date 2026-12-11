/*
 * FUN_0042c984 at 0042c984
 * undefined FUN_0042c984(void)
 * Address ranges: 0042c984-0042c9a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00441770 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00441770 (masked byte match, German edition seed) */

void FUN_0042c984(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[8] + 0x150) = param_2;
  }
  return;
}

