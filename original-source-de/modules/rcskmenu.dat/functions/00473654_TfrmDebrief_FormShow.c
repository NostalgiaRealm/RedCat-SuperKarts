/*
 * TfrmDebrief_FormShow at 00473654
 * undefined TfrmDebrief_FormShow(void)
 * Address ranges: 00473654-00473696
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmDebrief_FormShow; original record 00070fe7
 */

/* Named by original Delphi published-method table: TfrmDebrief_FormShow; original record 00070fe7
    */

void TfrmDebrief_FormShow(int param_1)

{
  char cVar1;
  
  FUN_00473698(param_1,*(undefined4 *)(param_1 + 0x330));
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 == '\x03') {
    (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb0))();
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x2e4) + 0xb0))();
  return;
}

