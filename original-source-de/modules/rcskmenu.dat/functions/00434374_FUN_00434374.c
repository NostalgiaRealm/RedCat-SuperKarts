/*
 * FUN_00434374 at 00434374
 * int __register FUN_00434374(int param_1, int param_2)
 * Address ranges: 00434374-0043437a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00434374(int param_1,int param_2)

{
  if (param_2 < param_1) {
    param_1 = param_2;
  }
  return param_1;
}

