/*
 * FUN_00466cd0 at 00466cd0
 * int __register FUN_00466cd0(int param_1)
 * Address ranges: 00466cd0-00466cea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00466cd0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 500) != 0) {
    iVar1 = FUN_0040f70c(*(int *)(*(int *)(param_1 + 500) + 0x240),param_1);
    return iVar1;
  }
  return -1;
}

