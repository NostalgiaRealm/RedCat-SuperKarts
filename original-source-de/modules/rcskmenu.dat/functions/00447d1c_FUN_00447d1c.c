/*
 * FUN_00447d1c at 00447d1c
 * undefined4 __register FUN_00447d1c(int param_1)
 * Address ranges: 00447d1c-00447d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00447d1c(int param_1)

{
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)(param_1 + 0x28) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

