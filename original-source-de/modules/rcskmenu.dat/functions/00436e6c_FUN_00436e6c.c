/*
 * FUN_00436e6c at 00436e6c
 * undefined FUN_00436e6c(void)
 * Address ranges: 00436e6c-00436eb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004344f0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004344f0 (masked byte match, German edition seed) */

void FUN_00436e6c(int param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  FUN_00414b00(param_1,param_2);
  pcVar3 = FUN_004371d8;
  pcVar2 = FUN_00437260;
  iVar4 = param_1;
  bVar1 = FUN_00436e10();
  (**(code **)(*param_2 + 8))(param_2,"Bitmap",bVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}

