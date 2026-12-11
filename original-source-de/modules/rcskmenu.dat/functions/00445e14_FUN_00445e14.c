/*
 * FUN_00445e14 at 00445e14
 * undefined FUN_00445e14(void)
 * Address ranges: 00445e14-00445e5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042f624 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042f624 (masked byte match, German edition seed) */

void FUN_00445e14(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_0042d8a0((int)param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x40))(param_1,auStack_20);
      piVar2 = (int *)FUN_0042d864((int)param_1,iVar3);
      FUN_00403088(piVar2,param_1,auStack_20);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00441b24(param_1);
  return;
}

