/*
 * TfrmAdventureMain_btnLeftClick at 00476354
 * undefined __register TfrmAdventureMain_btnLeftClick(int param_1)
 * Address ranges: 00476354-00476382
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventureMain_btnLeftClick; original record 00074b4a
 */

/* Named by original Delphi published-method table: TfrmAdventureMain_btnLeftClick; original record
   00074b4a */

void TfrmAdventureMain_btnLeftClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00457ca0(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),*(int *)(param_1 + 0x3a4));
  if (iVar1 != -1) {
    *(int *)(param_1 + 0x3a4) = iVar1;
    FUN_00475f78(param_1);
  }
  return;
}

