/*
 * TfrmAdventureMain_btnMainStopClick at 00475bcc
 * undefined TfrmAdventureMain_btnMainStopClick(void)
 * Address ranges: 00475bcc-00475c37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventureMain_btnMainStopClick; original record 00074b33
 */

/* Named by original Delphi published-method table: TfrmAdventureMain_btnMainStopClick; original
   record 00074b33 */

void TfrmAdventureMain_btnMainStopClick(int *param_1)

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
  puStack_14 = &UNK_00475c38;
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
  puStack_10 = &UNK_00475c3f;
  puStack_14 = (undefined *)0x475c37;
  FUN_00403b50((int *)&puStack_8);
  return;
}

