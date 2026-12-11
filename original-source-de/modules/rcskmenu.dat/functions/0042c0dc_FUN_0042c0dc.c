/*
 * FUN_0042c0dc at 0042c0dc
 * undefined FUN_0042c0dc(void)
 * Address ranges: 0042c0dc-0042c109
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00440ec8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00440ec8 (masked byte match, German edition seed) */

void FUN_0042c0dc(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x4a) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0042a9ec(param_1,*(int *)(*(int *)(param_1 + 0x24) + 0x60));
    }
    else {
      FUN_0042a9ec(param_1,*(int *)(param_2 + 8));
    }
    *(undefined1 *)(param_1 + 0x4a) = 1;
  }
  return;
}

