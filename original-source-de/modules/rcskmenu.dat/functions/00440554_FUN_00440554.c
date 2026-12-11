/*
 * FUN_00440554 at 00440554
 * bool __register FUN_00440554(int param_1)
 * Address ranges: 00440554-00440569
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00440554(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004404d4(param_1);
  return iVar1 < *(int *)(param_1 + 0x10);
}

