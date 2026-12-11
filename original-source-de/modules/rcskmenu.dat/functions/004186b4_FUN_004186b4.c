/*
 * FUN_004186b4 at 004186b4
 * int __register FUN_004186b4(int * param_1)
 * Address ranges: 004186b4-004186cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_004186b4(int *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_00418788(param_1,0xf);
  return param_1[1];
}

