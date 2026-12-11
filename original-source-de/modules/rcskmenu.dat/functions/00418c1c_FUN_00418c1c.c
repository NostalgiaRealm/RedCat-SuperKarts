/*
 * FUN_00418c1c at 00418c1c
 * int __register FUN_00418c1c(short param_1)
 * Address ranges: 00418c1c-00418c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00418c1c(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}

