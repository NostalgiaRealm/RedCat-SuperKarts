/*
 * TfrmOptions_btnAdvancedClick at 0046bb04
 * undefined TfrmOptions_btnAdvancedClick(void)
 * Address ranges: 0046bb04-0046bb74;0046bb7f-0046bb8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmOptions_btnAdvancedClick; original record 0006a24a
 */

/* Named by original Delphi published-method table: TfrmOptions_btnAdvancedClick; original record
   0006a24a */

void TfrmOptions_btnAdvancedClick(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_1c = &UNK_0046bb75;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar1 = (int *)FUN_004415e0((int *)&PTR_FUN_00469a90,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  FUN_0045ce14(piVar1[0xce],*(int **)(*(int *)PTR_DAT_0047c678 + 0x7c));
  (**(code **)(*piVar1 + 0xd8))();
  FUN_0045ce14(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),(int *)piVar1[0xce]);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x46bb87;
  FUN_00402eac(piVar1);
  return;
}

