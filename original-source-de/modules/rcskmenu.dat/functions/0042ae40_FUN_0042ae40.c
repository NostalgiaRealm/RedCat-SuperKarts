/*
 * FUN_0042ae40 at 0042ae40
 * undefined4 __register FUN_0042ae40(int param_1)
 * Address ranges: 0042ae40-0042ae57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0042ae40(int param_1)

{
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)(param_1 + 0x4f) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

