/*
 * FUN_0042c16c at 0042c16c
 * undefined FUN_0042c16c(void)
 * Address ranges: 0042c16c-0042c199
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00440f58 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00440f58 (masked byte match, German edition seed) */

void FUN_0042c16c(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0042a94c(param_1);
    }
    else {
      FUN_0042a94c(param_1);
    }
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}

