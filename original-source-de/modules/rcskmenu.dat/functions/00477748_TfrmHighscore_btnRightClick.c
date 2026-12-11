/*
 * TfrmHighscore_btnRightClick at 00477748
 * undefined TfrmHighscore_btnRightClick(void)
 * Address ranges: 00477748-00477772
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmHighscore_btnRightClick; original record 000760b8
 */

/* Named by original Delphi published-method table: TfrmHighscore_btnRightClick; original record
   000760b8 */

void TfrmHighscore_btnRightClick(int param_1)

{
  undefined4 extraout_EDX;
  
  if (*(char *)(param_1 + 900) != '\x05') {
    FUN_0045b5fc(0x2f,1);
    *(char *)(param_1 + 900) = *(char *)(param_1 + 900) + '\x01';
    FUN_0047719c(param_1,extraout_EDX);
    FUN_0047737c(param_1);
  }
  return;
}

