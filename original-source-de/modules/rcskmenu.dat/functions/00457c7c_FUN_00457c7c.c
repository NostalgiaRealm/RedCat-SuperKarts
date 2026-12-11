/*
 * FUN_00457c7c at 00457c7c
 * int __register FUN_00457c7c(int param_1, int param_2)
 * Address ranges: 00457c7c-00457c9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00457c7c(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0x1e) && (iVar1 = param_2 + 1, iVar1 < 0x1e)) {
    do {
      if (*(char *)(param_1 + 0xc + iVar1) == '\x01') {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x1e);
  }
  return -1;
}

