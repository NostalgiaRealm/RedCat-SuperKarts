/*
 * FUN_00434a60 at 00434a60
 * undefined __register FUN_00434a60(int param_1)
 * Address ranges: 00434a60-00434a78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434a60(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)PTR_DAT_0047c73c)();
  *(bool *)(param_1 + 0xc) = iVar1 != 0;
  return;
}

