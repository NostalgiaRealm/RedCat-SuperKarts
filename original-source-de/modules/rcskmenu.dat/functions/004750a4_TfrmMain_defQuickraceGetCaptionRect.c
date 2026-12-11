/*
 * TfrmMain_defQuickraceGetCaptionRect at 004750a4
 * undefined TfrmMain_defQuickraceGetCaptionRect(void)
 * Address ranges: 004750a4-004750fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmMain_defQuickraceGetCaptionRect; original record 00074009
 */

/* Named by original Delphi published-method table: TfrmMain_defQuickraceGetCaptionRect; original
   record 00074009 */

void TfrmMain_defQuickraceGetCaptionRect
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00452e6c);
  if ((char)uVar1 == '\0') {
    FUN_00403b34("Assertion failure");
  }
  iVar2 = FUN_0040303c(param_2,(int)&PTR_FUN_00452e6c);
  FUN_0040ebe8(0,*(int *)(iVar2 + 0x48) + -0x24,*(undefined4 *)(iVar2 + 0x44),param_4,
               *(int *)(iVar2 + 0x48));
  return;
}

