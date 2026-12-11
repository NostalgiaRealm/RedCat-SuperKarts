/*
 * FUN_00467bc8 at 00467bc8
 * undefined FUN_00467bc8(void)
 * Address ranges: 00467bc8-00467bfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00467b9c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00467b9c (masked byte match, German edition seed) */

void FUN_00467bc8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_2) {
    iVar1 = FUN_004674f0((int)param_1);
    if (param_2 < iVar1) {
      piVar2 = (int *)FUN_004674d8((int)param_1,param_2);
      FUN_0046768c(param_1,piVar2);
      return;
    }
  }
  FUN_0046768c(param_1,(int *)0x0);
  return;
}

