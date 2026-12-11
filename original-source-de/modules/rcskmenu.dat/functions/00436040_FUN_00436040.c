/*
 * FUN_00436040 at 00436040
 * int __register FUN_00436040(uint param_1)
 * Address ranges: 00436040-0043605d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00436040(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416f30(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}

