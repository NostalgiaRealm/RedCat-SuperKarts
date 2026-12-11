/*
 * TfrmSelectChar_btnNextClick at 00474704
 * undefined TfrmSelectChar_btnNextClick(void)
 * Address ranges: 00474704-00474734
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Named by original Delphi published-method table: TfrmSelectChar_btnNextClick; original record 000731df
 */

/* Named by original Delphi published-method table: TfrmSelectChar_btnNextClick; original record
   000731df */

void TfrmSelectChar_btnNextClick(int param_1)

{
  if (*(byte *)(param_1 + 0x338) < 3) {
    FUN_0045b5fc(0x2f,1);
    *(char *)(param_1 + 0x338) = *(char *)(param_1 + 0x338) + '\x01';
    FUN_004745c8(param_1);
    FUN_0045b560(*(byte *)(param_1 + 0x338),0);
  }
  return;
}

