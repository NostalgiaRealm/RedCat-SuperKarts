/*
 * FUN_004354a8 at 004354a8
 * int __register FUN_004354a8(int param_1)
 * Address ranges: 004354a8-004354bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_004354a8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = FUN_0040f70c(*(int *)(*(int *)(param_1 + 0x4c) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}

