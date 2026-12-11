/*
 * FUN_00445e60 at 00445e60
 * undefined __register FUN_00445e60(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 00445e60-00445e8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00445e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0042f230(param_1);
  *(bool *)param_4 = iVar1 == 0;
  return;
}

