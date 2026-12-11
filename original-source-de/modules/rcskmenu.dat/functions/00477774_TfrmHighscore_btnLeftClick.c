/*
 * TfrmHighscore_btnLeftClick at 00477774
 * undefined __register TfrmHighscore_btnLeftClick(int param_1)
 * Address ranges: 00477774-0047779e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmHighscore_btnLeftClick; original record 000760cc
 */

/* Named by original Delphi published-method table: TfrmHighscore_btnLeftClick; original record
   000760cc */

void TfrmHighscore_btnLeftClick(int param_1)

{
  undefined4 extraout_EDX;
  
  if (*(char *)(param_1 + 900) != '\0') {
    FUN_0045b5fc(0x30,1);
    *(char *)(param_1 + 900) = *(char *)(param_1 + 900) + -1;
    FUN_0047719c(param_1,extraout_EDX);
    FUN_0047737c(param_1);
  }
  return;
}

