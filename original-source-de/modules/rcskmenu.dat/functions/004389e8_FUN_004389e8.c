/*
 * FUN_004389e8 at 004389e8
 * undefined FUN_004389e8(void)
 * Address ranges: 004389e8-00438a05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043606c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043606c (masked byte match, German edition seed) */

void FUN_004389e8(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    FUN_0043a92c((int *)param_1[6],param_2);
  }
  return;
}

