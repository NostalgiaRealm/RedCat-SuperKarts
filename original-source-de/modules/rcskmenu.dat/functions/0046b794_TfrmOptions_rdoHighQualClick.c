/*
 * TfrmOptions_rdoHighQualClick at 0046b794
 * undefined TfrmOptions_rdoHighQualClick(void)
 * Address ranges: 0046b794-0046b80e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmOptions_rdoHighQualClick; original record 0006a1b1
 */

/* Named by original Delphi published-method table: TfrmOptions_rdoHighQualClick; original record
   0006a1b1 */

void TfrmOptions_rdoHighQualClick(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  uint *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_14 = &UNK_0046b80f;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)(param_1 + 0x365) == '\x01') {
    *(undefined1 *)(param_1 + 0x366) = 4;
  }
  else {
    *(undefined1 *)(param_1 + 0x366) = 1;
  }
  FUN_0046b908(param_1,*(int *)(PTR_PTR_0047c93c + (uint)*(byte *)(param_1 + 0x366) * 4),&puStack_8)
  ;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x348) + 300),puStack_8);
  FUN_0045b6b4(0x10);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0046b816;
  puStack_14 = (undefined *)0x46b80e;
  FUN_00403b50((int *)&puStack_8);
  return;
}

