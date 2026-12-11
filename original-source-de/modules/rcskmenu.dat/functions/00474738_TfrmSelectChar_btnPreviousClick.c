/*
 * TfrmSelectChar_btnPreviousClick at 00474738
 * undefined TfrmSelectChar_btnPreviousClick(void)
 * Address ranges: 00474738-00474768
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmSelectChar_btnPreviousClick; original record 000731f2
 */

/* Named by original Delphi published-method table: TfrmSelectChar_btnPreviousClick; original record
   000731f2 */

void TfrmSelectChar_btnPreviousClick(int param_1)

{
  if (*(char *)(param_1 + 0x338) != '\0') {
    FUN_0045b5fc(0x30,1);
    *(char *)(param_1 + 0x338) = *(char *)(param_1 + 0x338) + -1;
    FUN_004745c8(param_1);
    FUN_0045b560(*(byte *)(param_1 + 0x338),0);
  }
  return;
}

