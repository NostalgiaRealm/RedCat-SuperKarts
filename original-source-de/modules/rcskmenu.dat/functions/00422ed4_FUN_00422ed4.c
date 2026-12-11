/*
 * FUN_00422ed4 at 00422ed4
 * undefined FUN_00422ed4(void)
 * Address ranges: 00422ed4-00422f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423024 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423024 (masked byte match, German edition seed) */

void FUN_00422ed4(int param_1,LPRECT param_2)

{
  LONG LVar1;
  
  FUN_0042cce0();
  FUN_004185d4(*(int *)(param_1 + 0x1f0));
  LVar1 = FUN_00418530(*(int **)(param_1 + 0x1f0),&DAT_00422f2c);
  param_2->top = param_2->top + LVar1;
  InflateRect(param_2,-1,-1);
  if (*(char *)(param_1 + 0x138) != '\0') {
    InflateRect(param_2,-1,-1);
  }
  return;
}

