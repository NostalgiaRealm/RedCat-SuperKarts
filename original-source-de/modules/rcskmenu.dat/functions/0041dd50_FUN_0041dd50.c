/*
 * FUN_0041dd50 at 0041dd50
 * undefined FUN_0041dd50(void)
 * Address ranges: 0041dd50-0041dd66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e030 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e030 (masked byte match, German edition seed) */

void FUN_0041dd50(int param_1)

{
  if (*(HICON *)(param_1 + 8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

