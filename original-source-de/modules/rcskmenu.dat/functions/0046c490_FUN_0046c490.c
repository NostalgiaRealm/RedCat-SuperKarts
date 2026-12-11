/*
 * FUN_0046c490 at 0046c490
 * undefined FUN_0046c490(void)
 * Address ranges: 0046c490-0046c4b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046c464 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046c464 (masked byte match, German edition seed) */

void FUN_0046c490(int *param_1)

{
  FUN_0042c530(param_1);
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(char *)((int)param_1 + 0x305) != '\0')) {
    FUN_0046d398(param_1);
  }
  return;
}

