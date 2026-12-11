/*
 * FUN_004389c8 at 004389c8
 * undefined FUN_004389c8(void)
 * Address ranges: 004389c8-004389e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043604c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043604c (masked byte match, German edition seed) */

void FUN_004389c8(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    FUN_0043a8d8(param_1[6],param_2);
  }
  return;
}

