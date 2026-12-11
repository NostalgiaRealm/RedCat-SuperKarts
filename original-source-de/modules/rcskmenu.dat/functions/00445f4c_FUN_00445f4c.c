/*
 * FUN_00445f4c at 00445f4c
 * undefined FUN_00445f4c(void)
 * Address ranges: 00445f4c-00445fa1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042f75c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042f75c (masked byte match, German edition seed) */

void FUN_00445f4c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 auStack_1c [4];
  
  FUN_004300e0(param_1);
  if (*(int *)(param_2 + 8) == 0) {
    FUN_0042b804(param_1,0xb039,0,*(undefined4 *)(param_2 + 4));
    piVar1 = *(int **)(param_2 + 4);
    if (param_1 == piVar1[0x24]) {
      FUN_0042a268((int)piVar1,auStack_1c);
      FUN_00403088(piVar1,0xffffffff,auStack_1c);
    }
  }
  return;
}

