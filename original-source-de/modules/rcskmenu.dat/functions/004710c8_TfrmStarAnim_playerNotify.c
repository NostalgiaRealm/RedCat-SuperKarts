/*
 * TfrmStarAnim_playerNotify at 004710c8
 * undefined TfrmStarAnim_playerNotify(void)
 * Address ranges: 004710c8-004710e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmStarAnim_playerNotify; original record 0007037b
 */

/* Named by original Delphi published-method table: TfrmStarAnim_playerNotify; original record
   0007037b */

void TfrmStarAnim_playerNotify(int *param_1,undefined4 param_2,int param_3)

{
  if (((char)param_1[0xbb] != '\0') && (*(char *)(param_1[0xb6] + 0x2f0) == '\0')) {
    FUN_00445308(param_1,param_1[0xb6],param_3);
  }
  return;
}

