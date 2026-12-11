/*
 * FUN_0041e184 at 0041e184
 * undefined FUN_0041e184(void)
 * Address ranges: 0041e184-0041e1ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e464 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e464 (masked byte match, German edition seed) */

void FUN_0041e184(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_0041df58(param_1,param_2,param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0xc);
  iVar2 = FUN_004118b0(piVar1);
  FUN_00411920(param_2,piVar1[1],iVar2);
  return;
}

