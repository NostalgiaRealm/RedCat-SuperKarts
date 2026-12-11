/*
 * FUN_00446a38 at 00446a38
 * undefined __register FUN_00446a38(int param_1, int * param_2)
 * Address ranges: 00446a38-00446a6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00446a38(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0040f504(*(int **)(param_1 + 0x44),(int)param_2);
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_0043e900);
  if ((char)uVar1 != '\0') {
    FUN_0040f504(*(int **)(param_1 + 0x40),(int)param_2);
    FUN_00449408(DAT_0047d7dc);
  }
  return;
}

