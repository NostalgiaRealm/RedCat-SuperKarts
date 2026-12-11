/*
 * TfrmSelectChar_FormShow at 004747a4
 * undefined __register TfrmSelectChar_FormShow(int param_1)
 * Address ranges: 004747a4-004747f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmSelectChar_FormShow; original record 00073220
 */

/* Named by original Delphi published-method table: TfrmSelectChar_FormShow; original record
   00073220 */

void TfrmSelectChar_FormShow(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 == '\x02') {
    cVar1 = FUN_0045d4b8(param_1,*(int *)(param_1 + 0x2d0));
    if (cVar1 == '\0') {
      FUN_0045b6b4(0x35);
    }
    else {
      FUN_0045b6b4(0x1f);
    }
  }
  else {
    FUN_0045b6b4(0x35);
  }
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb0))();
  return;
}

