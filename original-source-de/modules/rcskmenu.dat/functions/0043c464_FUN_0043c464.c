/*
 * FUN_0043c464 at 0043c464
 * undefined4 __register FUN_0043c464(int param_1)
 * Address ranges: 0043c464-0043c47b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043c464(int param_1)

{
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)(param_1 + 0x24) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

