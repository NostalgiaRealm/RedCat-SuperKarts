/*
 * FUN_00447499 at 00447499
 * int __register FUN_00447499(int param_1)
 * Address ranges: 00447496-004474b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00447499(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x89) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}

