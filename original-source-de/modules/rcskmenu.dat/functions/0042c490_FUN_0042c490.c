/*
 * FUN_0042c490 at 0042c490
 * undefined FUN_0042c490(void)
 * Address ranges: 0042c490-0042c4af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044127c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044127c (masked byte match, German edition seed) */

undefined4 FUN_0042c490(int param_1)

{
  char cVar1;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x20))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}

