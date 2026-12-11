/*
 * FUN_00453404 at 00453404
 * undefined FUN_00453404(void)
 * Address ranges: 00453404-0045343f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00453414 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00453414 (masked byte match, German edition seed) */

void FUN_00453404(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00453360(param_1,param_2);
  (**(code **)(*piVar1 + 8))(piVar1,param_3);
  if (param_2 == 5) {
    FUN_004534e4(param_1,0x4401);
  }
  else {
    FUN_004534e4(param_1,0x4400);
  }
  return;
}

