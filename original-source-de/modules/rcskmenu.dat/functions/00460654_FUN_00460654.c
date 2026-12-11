/*
 * FUN_00460654 at 00460654
 * bool __register FUN_00460654(int param_1)
 * Address ranges: 00460654-0046065b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00460654(int param_1)

{
  return (*(byte *)(param_1 + 0x20) & 0x10) != 0;
}

