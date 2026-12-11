/*
 * FUN_00427e8c at 00427e8c
 * undefined FUN_00427e8c(void)
 * Address ranges: 00427e8c-00427ebd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043cc78 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043cc78 (masked byte match, German edition seed) */

void FUN_00427e8c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f6b0(param_1,iVar3);
      FUN_0040272c(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0040f538(param_1);
  return;
}

