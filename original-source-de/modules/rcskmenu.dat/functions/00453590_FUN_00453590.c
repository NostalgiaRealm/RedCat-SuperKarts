/*
 * FUN_00453590 at 00453590
 * undefined __register FUN_00453590(int param_1, int param_2)
 * Address ranges: 00453590-004535cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00453590(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040f70c(*(int *)(param_1 + 0x4c),param_2);
  if (iVar1 == -1) {
    FUN_0040f504(*(int **)(param_1 + 0x4c),param_2);
    FUN_0042b804(param_2,0x4400,0,0);
    FUN_0042b804(param_2,0x4401,0,0);
  }
  return;
}

