/*
 * TfrmDisplaySettings_lblWaitVblClick at 0046a354
 * undefined TfrmDisplaySettings_lblWaitVblClick(void)
 * Address ranges: 0046a354-0046a379
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmDisplaySettings_lblWaitVblClick; original record 000691f9
 */

/* Named by original Delphi published-method table: TfrmDisplaySettings_lblWaitVblClick; original
   record 000691f9 */

void TfrmDisplaySettings_lblWaitVblClick(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x328);
  uVar2 = (**(code **)(*piVar1 + 0xb4))();
  (**(code **)(*piVar1 + 0xb8))(piVar1,uVar2 ^ 1);
  return;
}

