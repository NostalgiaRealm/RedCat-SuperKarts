/*
 * FUN_004430bc at 004430bc
 * int __register FUN_004430bc(int param_1)
 * Address ranges: 004430bc-004430ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_004430bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x244);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_0047d7e0 + 0x34);
  }
  return iVar1;
}

