/*
 * TfrmAdventWin_playerNotify at 00470a84
 * undefined TfrmAdventWin_playerNotify(void)
 * Address ranges: 00470a84-00470aa1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventWin_playerNotify; original record 0006fd2f
 */

/* Named by original Delphi published-method table: TfrmAdventWin_playerNotify; original record
   0006fd2f */

void TfrmAdventWin_playerNotify(int *param_1,undefined4 param_2,int param_3)

{
  if (((char)param_1[0xbb] != '\0') && (*(char *)(param_1[0xb6] + 0x2f0) == '\0')) {
    FUN_00445308(param_1,param_1[0xb6],param_3);
  }
  return;
}

