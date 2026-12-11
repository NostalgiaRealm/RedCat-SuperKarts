/*
 * FUN_00431a30 at 00431a30
 * undefined __register FUN_00431a30(int * param_1, char param_2)
 * Address ranges: 00431a30-00431a6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00431a30(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if (piVar1 == DAT_0047b770) {
    FUN_00427d28((int *)0x0);
  }
  FUN_00402eac((int *)piVar1[0x48]);
  FUN_00429b34(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

