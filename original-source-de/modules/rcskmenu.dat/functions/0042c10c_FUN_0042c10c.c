/*
 * FUN_0042c10c at 0042c10c
 * undefined FUN_0042c10c(void)
 * Address ranges: 0042c10c-0042c12b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00440ef8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00440ef8 (masked byte match, German edition seed) */

void FUN_0042c10c(int *param_1)

{
  if ((char)param_1[0x14] != '\0') {
    if (param_1[9] != 0) {
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(param_1[9] + 0x4f));
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}

