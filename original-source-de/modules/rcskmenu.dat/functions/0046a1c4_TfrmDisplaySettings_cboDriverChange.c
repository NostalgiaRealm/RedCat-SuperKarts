/*
 * TfrmDisplaySettings_cboDriverChange at 0046a1c4
 * undefined TfrmDisplaySettings_cboDriverChange(void)
 * Address ranges: 0046a1c4-0046a2b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmDisplaySettings_cboDriverChange; original record 0006914a
 */

/* Named by original Delphi published-method table: TfrmDisplaySettings_cboDriverChange; original
   record 0006914a */

void TfrmDisplaySettings_cboDriverChange(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x304) + 0x1f0) + 0x40))();
  FUN_004245f4(*(int **)(param_1 + 0x304),0xffffffff);
  iVar2 = FUN_004245d8(*(int **)(param_1 + 0x2f8));
  if (-1 < iVar2) {
    FUN_0045cf58(*(undefined4 *)(*(int *)PTR_DAT_0047c678 + 0x7c),1);
    iVar2 = FUN_004245d8(*(int **)(param_1 + 0x2f8));
    if (iVar2 < 2) {
      cVar1 = FUN_004699f0(*(undefined4 *)(*(int *)(param_1 + 0x338) + 0x2c));
      if (cVar1 == '\0') {
        FUN_0046a118(2);
        FUN_0046a0b4(2,extraout_EDX_01,puVar4,(int)&stack0xfffffffc);
      }
      else {
        FUN_0046a118(3);
        FUN_0046a0b4(3,extraout_EDX_00,puVar3,(int)&stack0xfffffffc);
      }
      (**(code **)(**(int **)(param_1 + 0x304) + 0x5c))(*(int **)(param_1 + 0x304),0);
    }
    else {
      FUN_0046a018();
      (**(code **)(**(int **)(param_1 + 0x304) + 0x5c))(*(int **)(param_1 + 0x304),1);
      FUN_0046a0b4(*(int *)(*(int *)(param_1 + 0x338) + 0x2c),extraout_EDX,extraout_ECX,
                   (int)&stack0xfffffffc);
    }
  }
  return;
}

