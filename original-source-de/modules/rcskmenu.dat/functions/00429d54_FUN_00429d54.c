/*
 * FUN_00429d54 at 00429d54
 * bool __register FUN_00429d54(int param_1)
 * Address ranges: 00429d54-00429d69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00429d54(int param_1)

{
  return (&DAT_0047b6b8)[*(byte *)(param_1 + 0x4b)] != *(char *)(param_1 + 0x51);
}

