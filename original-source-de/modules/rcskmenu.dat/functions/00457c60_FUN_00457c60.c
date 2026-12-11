/*
 * FUN_00457c60 at 00457c60
 * int __register FUN_00457c60(int param_1)
 * Address ranges: 00457c60-00457c79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00457c60(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(param_1 + 0xc + iVar1) == '\x01') {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1f);
  return -1;
}

