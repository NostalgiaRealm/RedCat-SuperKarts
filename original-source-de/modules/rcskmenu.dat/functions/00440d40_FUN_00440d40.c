/*
 * FUN_00440d40 at 00440d40
 * undefined __register FUN_00440d40(int * param_1, char param_2)
 * Address ranges: 00440d40-00440d7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440d40(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x7c]);
  FUN_00402eac((int *)piVar1[0x7d]);
  FUN_0042cac0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

