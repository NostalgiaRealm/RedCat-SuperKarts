/*
 * TfrmAdventBrief_btnOverviewClick at 0047927c
 * undefined TfrmAdventBrief_btnOverviewClick(void)
 * Address ranges: 0047927c-004792dc;004792e7-004792fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventBrief_btnOverviewClick; original record 00077b74
 */

/* Named by original Delphi published-method table: TfrmAdventBrief_btnOverviewClick; original
   record 00077b74 */

void TfrmAdventBrief_btnOverviewClick(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x47928f;
  FUN_0045b6b4(0x2e);
  puStack_20 = &UNK_004792fd;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_2c = &UNK_004792dd;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  puStack_1c = &stack0xfffffffc;
  piVar1 = FUN_00477dc0((int *)&PTR_FUN_00477b08,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xd8))();
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00479304;
  puStack_20 = (undefined *)0x4792fc;
  FUN_00402eac(piVar1);
  return;
}

