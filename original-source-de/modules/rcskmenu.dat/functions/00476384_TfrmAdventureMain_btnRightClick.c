/*
 * TfrmAdventureMain_btnRightClick at 00476384
 * undefined __register TfrmAdventureMain_btnRightClick(int param_1)
 * Address ranges: 00476384-004763b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventureMain_btnRightClick; original record 00074b5d
 */

/* Named by original Delphi published-method table: TfrmAdventureMain_btnRightClick; original record
   00074b5d */

void TfrmAdventureMain_btnRightClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00457c7c(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),*(int *)(param_1 + 0x3a4));
  if (iVar1 != -1) {
    *(int *)(param_1 + 0x3a4) = iVar1;
    FUN_00475f78(param_1);
  }
  return;
}

