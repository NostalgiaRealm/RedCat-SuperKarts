/*
 * FUN_00436060 at 00436060
 * int __register FUN_00436060(int param_1)
 * Address ranges: 00436060-0043607d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00436060(int param_1)

{
  if (param_1 == -0x1000000) {
    param_1 = 0x20000000;
  }
  else if (param_1 == -1) {
    return 0x1fffffff;
  }
  return param_1;
}

