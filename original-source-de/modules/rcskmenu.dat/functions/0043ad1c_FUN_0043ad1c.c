/*
 * FUN_0043ad1c at 0043ad1c
 * int __register FUN_0043ad1c(int param_1, int param_2)
 * Address ranges: 0043ad1c-0043ad33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0043ad1c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = FUN_0040f70c(*(int *)(param_1 + 0x50),param_2);
  }
  return iVar1;
}

