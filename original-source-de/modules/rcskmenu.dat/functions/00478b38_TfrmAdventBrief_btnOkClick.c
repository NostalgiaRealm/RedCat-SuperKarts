/*
 * TfrmAdventBrief_btnOkClick at 00478b38
 * undefined TfrmAdventBrief_btnOkClick(void)
 * Address ranges: 00478b38-00478b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmAdventBrief_btnOkClick; original record 00077b63
 */

/* Named by original Delphi published-method table: TfrmAdventBrief_btnOkClick; original record
   00077b63 */

void TfrmAdventBrief_btnOkClick(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  
  FUN_0045b754();
  FUN_00478b80((int)param_1);
  iVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (*(char *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x18) != '\0') {
    cVar1 = FUN_0045cef8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
    iVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
    if (cVar1 == '\0') {
      FUN_00462274();
      iVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_01;
    }
  }
  *(undefined1 *)(param_1 + 0xb5) = 4;
  FUN_00445308(param_1,uVar3,iVar2);
  return;
}

