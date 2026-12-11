/*
 * FUN_00430acc at 00430acc
 * int __register FUN_00430acc(int param_1)
 * Address ranges: 00430acc-00430aec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00430acc(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0040f70c(*(int *)(*(int *)(param_1 + 0x24) + 0x16c),param_1);
    return iVar1;
  }
  return -1;
}

