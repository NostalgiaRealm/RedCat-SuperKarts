/*
 * FUN_00466c44 at 00466c44
 * undefined FUN_00466c44(void)
 * Address ranges: 00466c44-00466c8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00466c18 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00466c18 (masked byte match, German edition seed) */

void FUN_00466c44(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_0040320c(param_1,param_2);
  iVar1 = piVar2[0x7d];
  if (iVar1 != 0) {
    if (piVar2 == *(int **)(iVar1 + 0x24c)) {
      *(undefined4 *)(iVar1 + 0x24c) = 0;
    }
    FUN_004675e8((int *)piVar2[0x7d],piVar2);
  }
  FUN_0042cac0(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar2);
  }
  return;
}

