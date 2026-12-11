/*
 * TfrmMain_FormShow at 00474fd0
 * undefined TfrmMain_FormShow(void)
 * Address ranges: 00474fd0-00475003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmMain_FormShow; original record 00073fd9
 */

/* Named by original Delphi published-method table: TfrmMain_FormShow; original record 00073fd9 */

void TfrmMain_FormShow(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045d4b8(param_1,*(int *)(param_1 + 0x2d0));
  if (cVar1 == '\0') {
    FUN_0045b6b4(1);
  }
  else {
    FUN_0045b6b4(0);
  }
  (**(code **)(**(int **)(param_1 + 0x2e0) + 0xb0))();
  return;
}

