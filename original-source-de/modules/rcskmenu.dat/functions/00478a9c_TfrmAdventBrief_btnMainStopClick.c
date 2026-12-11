/*
 * TfrmAdventBrief_btnMainStopClick at 00478a9c
 * undefined TfrmAdventBrief_btnMainStopClick(void)
 * Address ranges: 00478a9c-00478b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventBrief_btnMainStopClick; original record 00077b22
 */

/* Named by original Delphi published-method table: TfrmAdventBrief_btnMainStopClick; original
   record 00077b22 */

void TfrmAdventBrief_btnMainStopClick(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_14 = &UNK_00478b08;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0045b45c(0x24,(int *)&puStack_8);
  cVar1 = FUN_00460d50(puStack_8);
  if (cVar1 == '\x01') {
    FUN_0045cf54(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),5);
    (**(code **)**(undefined4 **)PTR_DAT_0047c748)();
    *(undefined1 *)(param_1 + 0xb5) = 4;
    FUN_00445308(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00478b0f;
  puStack_14 = (undefined *)0x478b07;
  FUN_00403b50((int *)&puStack_8);
  return;
}

