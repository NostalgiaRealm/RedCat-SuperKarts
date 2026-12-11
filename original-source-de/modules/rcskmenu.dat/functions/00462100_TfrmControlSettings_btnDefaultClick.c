/*
 * TfrmControlSettings_btnDefaultClick at 00462100
 * undefined __register TfrmControlSettings_btnDefaultClick(int param_1)
 * Address ranges: 00462100-00462133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmControlSettings_btnDefaultClick; original record 00060777
 */

/* Named by original Delphi published-method table: TfrmControlSettings_btnDefaultClick; original
   record 00060777 */

void TfrmControlSettings_btnDefaultClick(int param_1)

{
  undefined4 extraout_EDX;
  
  FUN_00458ec4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x88));
  FUN_00461b68(param_1);
  FUN_00461b8c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x34c)),
               '\0');
  FUN_00461dbc(param_1);
  return;
}

