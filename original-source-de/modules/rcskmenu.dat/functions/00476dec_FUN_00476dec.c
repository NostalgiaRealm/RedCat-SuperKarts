/*
 * FUN_00476dec at 00476dec
 * undefined FUN_00476dec(void)
 * Address ranges: 00476dec-00476e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00476928 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00476928 (masked byte match, German edition seed) */

void FUN_00476dec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if ((int *)piVar1[0xe0] != (int *)0x0) {
    FUN_00402eac((int *)piVar1[0xe0]);
  }
  FUN_0045d47c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

