/*
 * FUN_0042ad28 at 0042ad28
 * undefined FUN_0042ad28(void)
 * Address ranges: 0042ad28-0042ad3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043fb14 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043fb14 (masked byte match, German edition seed) */

void FUN_0042ad28(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x80))();
  }
  return;
}

