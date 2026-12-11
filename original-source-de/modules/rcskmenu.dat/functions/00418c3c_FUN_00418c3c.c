/*
 * FUN_00418c3c at 00418c3c
 * int __register FUN_00418c3c(int param_1, int param_2, int param_3)
 * Address ranges: 00418c3c-00418c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00418c3c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_1 * param_2 + (param_3 - 1U) & ~(param_3 - 1U);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 7;
  }
  return (int)uVar1 >> 3;
}

