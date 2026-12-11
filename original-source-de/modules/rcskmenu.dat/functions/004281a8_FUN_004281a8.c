/*
 * FUN_004281a8 at 004281a8
 * undefined FUN_004281a8(void)
 * Address ranges: 004281a8-004281c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004281a8(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
    FUN_0043223c(iVar1);
  }
  return;
}

