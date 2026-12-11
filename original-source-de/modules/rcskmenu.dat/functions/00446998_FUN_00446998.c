/*
 * FUN_00446998 at 00446998
 * int __register FUN_00446998(int param_1)
 * Address ranges: 00446998-004469b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00446998(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_0047c73c)();
    return iVar1;
  }
  return iVar1;
}

