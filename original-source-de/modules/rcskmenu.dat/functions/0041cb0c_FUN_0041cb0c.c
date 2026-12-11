/*
 * FUN_0041cb0c at 0041cb0c
 * undefined FUN_0041cb0c(void)
 * Address ranges: 0041cb0c-0041cb19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0041cb0c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0x20);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}

