/*
 * FUN_00434a7c at 00434a7c
 * int __register FUN_00434a7c(int param_1)
 * Address ranges: 00434a7c-00434aa9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00434a7c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)PTR_DAT_0047c73c)();
  iVar2 = -iVar1;
  *(bool *)(param_1 + 0x20) = iVar1 != 0;
  if (iVar1 != 0) {
    iVar2 = SystemParametersInfoA(0x68,0,(PVOID)(param_1 + 0x10),0);
  }
  return iVar2;
}

