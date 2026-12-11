/*
 * FUN_0045845c at 0045845c
 * int __register FUN_0045845c(int param_1)
 * Address ranges: 0045845c-00458472
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0045845c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40) + 1;
  if ((iVar1 < 0x1e) && (iVar1 < *(int *)(param_1 + 0x44))) {
    return iVar1;
  }
  return 999;
}

