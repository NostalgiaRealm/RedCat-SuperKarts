/*
 * TfrmOptions_rdoJoystickClick at 0046b604
 * undefined TfrmOptions_rdoJoystickClick(void)
 * Address ranges: 0046b604-0046b679
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmOptions_rdoJoystickClick; original record 0006a16e
 */

/* Named by original Delphi published-method table: TfrmOptions_rdoJoystickClick; original record
   0006a16e */

void TfrmOptions_rdoJoystickClick(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  uint *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_14 = &UNK_0046b67a;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *(undefined1 *)(param_1 + 0x364) = 2;
  (**(code **)(**(int **)(param_1 + 0x334) + 0x5c))(*(int **)(param_1 + 0x334),0);
  FUN_0046b908(param_1,*(int *)(PTR_PTR_0047c9a4 + (uint)*(byte *)(param_1 + 0x364) * 4),&puStack_8)
  ;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x34c) + 300),puStack_8);
  FUN_0045b6b4(10);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0046b681;
  puStack_14 = (undefined *)0x46b679;
  FUN_00403b50((int *)&puStack_8);
  return;
}

