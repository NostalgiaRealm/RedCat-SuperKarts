/*
 * FUN_00447d34 at 00447d34
 * undefined4 __register FUN_00447d34(int param_1)
 * Address ranges: 00447d34-00447d4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00447d34(int param_1)

{
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)(param_1 + 0x28) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

