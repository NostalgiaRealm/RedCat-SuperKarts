/*
 * FUN_00417674 at 00417674
 * int __register FUN_00417674(int param_1)
 * Address ranges: 00417674-0041768d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00417674(int param_1)

{
  int nNumber;
  int iVar1;
  int nNumerator;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  nNumerator = 0x48;
  nNumber = FUN_004175d0(param_1);
  iVar1 = MulDiv(nNumber,nNumerator,iVar1);
  return -iVar1;
}

