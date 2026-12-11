/*
 * TfrmAdventureMain_FormShow at 004767b0
 * undefined TfrmAdventureMain_FormShow(void)
 * Address ranges: 004767b0-00476803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventureMain_FormShow; original record 00074bbb
 */

/* Named by original Delphi published-method table: TfrmAdventureMain_FormShow; original record
   00074bbb */

void TfrmAdventureMain_FormShow(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045d4b8(param_1,*(int *)(param_1 + 0x2d0));
  if (cVar1 == '\0') {
    FUN_0045b6b4(0x19);
  }
  else {
    FUN_0045b6b4(0x18);
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x2e8) + 0x4c))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb0))();
  }
  return;
}

