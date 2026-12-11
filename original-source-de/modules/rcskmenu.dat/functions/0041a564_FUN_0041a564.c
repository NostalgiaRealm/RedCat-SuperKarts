/*
 * FUN_0041a564 at 0041a564
 * undefined FUN_0041a564(void)
 * Address ranges: 0041a564-0041a597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041a844 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041a844 (masked byte match, German edition seed) */

void FUN_0041a564(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00402df4(param_2);
  uVar2 = FUN_00403024((int *)param_1[1],iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_1[1]);
    return;
  }
  FUN_0040fd8c(param_1,param_2);
  return;
}

