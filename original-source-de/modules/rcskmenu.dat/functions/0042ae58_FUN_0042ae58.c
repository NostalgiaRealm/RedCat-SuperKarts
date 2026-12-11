/*
 * FUN_0042ae58 at 0042ae58
 * undefined FUN_0042ae58(void)
 * Address ranges: 0042ae58-0042ae6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043fc44 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043fc44 (masked byte match, German edition seed) */

undefined4 FUN_0042ae58(int param_1)

{
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)(param_1 + 0x4f) == '\x01')) {
    return 1;
  }
  return 0;
}

