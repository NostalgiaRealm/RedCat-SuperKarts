/*
 * TfrmControlSettings_btnCancelClick at 00461918
 * undefined __register TfrmControlSettings_btnCancelClick(int * param_1)
 * Address ranges: 00461918-00461943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmControlSettings_btnCancelClick; original record 00060741
 */

/* Named by original Delphi published-method table: TfrmControlSettings_btnCancelClick; original
   record 00060741 */

void TfrmControlSettings_btnCancelClick(int *param_1)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00458d60(*(int *)(*(int *)PTR_DAT_0047c678 + 0x88));
  *(undefined1 *)(param_1 + 0xb5) = 2;
  *(undefined1 *)((int)param_1 + 0x34f) = 1;
  FUN_00445308(param_1,extraout_EDX,extraout_ECX);
  return;
}

