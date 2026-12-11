/*
 * TfrmIntro_FormCreate at 0047a06c
 * undefined TfrmIntro_FormCreate(void)
 * Address ranges: 0047a06c-0047a147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmIntro_FormCreate; original record 000791eb
 */

/* Named by original Delphi published-method table: TfrmIntro_FormCreate; original record 000791eb
    */

void TfrmIntro_FormCreate(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_20 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_2c = &UNK_0047a148;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0x280;
  uStack_10 = 0x1e0;
  FUN_00479ee4(param_1);
  FUN_00403e1c((int *)&puStack_c,(undefined4 *)"\\media\\movies\\",*(undefined4 **)(param_1 + 0x2ec)
              );
  FUN_0045b760(puStack_c,(int *)&puStack_20);
  FUN_00403e1c((int *)&puStack_8,puStack_20,puStack_c);
  uVar1 = FUN_0040811c((undefined *)puStack_8);
  if ((char)uVar1 != '\0') {
    FUN_00403ba4((int *)(*(int *)(param_1 + 0x2dc) + 0x300),puStack_8);
    FUN_0046d398(*(int **)(param_1 + 0x2dc));
    if ((*(int **)(param_1 + 0x2dc))[0xbb] == 0) {
      FUN_0046d6c0(*(int **)(param_1 + 0x2dc));
      FUN_0046e25c(*(int *)(param_1 + 0x2dc),&uStack_1c);
    }
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_0047a14f;
  puStack_2c = (undefined *)0x47a13a;
  FUN_00403b50((int *)&puStack_20);
  puStack_2c = (undefined *)0x47a147;
  FUN_00403b74((int *)&puStack_c,2);
  return;
}

