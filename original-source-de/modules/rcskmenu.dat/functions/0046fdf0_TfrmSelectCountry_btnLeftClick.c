/*
 * TfrmSelectCountry_btnLeftClick at 0046fdf0
 * undefined __register TfrmSelectCountry_btnLeftClick(int param_1)
 * Address ranges: 0046fdf0-0046fe1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmSelectCountry_btnLeftClick; original record 0006e82c
 */

/* Named by original Delphi published-method table: TfrmSelectCountry_btnLeftClick; original record
   0006e82c */

void TfrmSelectCountry_btnLeftClick(int param_1)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (*(char *)(param_1 + 0x338) != '\0') {
    FUN_0045b5fc(0x30,1);
    *(char *)(param_1 + 0x338) = *(char *)(param_1 + 0x338) + -1;
    FUN_0046f878(param_1,extraout_EDX);
    FUN_0046fcf0(param_1,extraout_EDX_00);
  }
  return;
}

