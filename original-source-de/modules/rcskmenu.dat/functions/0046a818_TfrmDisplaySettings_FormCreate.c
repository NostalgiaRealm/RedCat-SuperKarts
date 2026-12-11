/*
 * TfrmDisplaySettings_FormCreate at 0046a818
 * undefined TfrmDisplaySettings_FormCreate(void)
 * Address ranges: 0046a818-0046a845
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmDisplaySettings_FormCreate; original record 0006921e
 */

/* Named by original Delphi published-method table: TfrmDisplaySettings_FormCreate; original record
   0006921e */

void TfrmDisplaySettings_FormCreate(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045c1a4(&PTR_FUN_0045c14c,1);
  *(undefined4 *)(param_1 + 0x338) = uVar1;
  DirectDrawEnumerateA();
  return;
}

