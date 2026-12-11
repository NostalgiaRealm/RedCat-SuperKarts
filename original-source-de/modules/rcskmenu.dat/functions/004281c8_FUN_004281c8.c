/*
 * FUN_004281c8 at 004281c8
 * undefined FUN_004281c8(void)
 * Address ranges: 004281c8-004281e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004281c8(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
    FUN_00432224(iVar1);
  }
  return;
}

