/*
 * FUN_00467774 at 00467774
 * undefined FUN_00467774(void)
 * Address ranges: 00467774-004677ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00467748 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00467748 (masked byte match, German edition seed) */

void FUN_00467774(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0046625c(param_1);
  if (-1 < iVar1) {
    uVar2 = FUN_0046625c(param_1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[0x84] + 0x18))((int *)param_1[0x84],uVar2);
    FUN_0046768c(param_1,piVar3);
    return;
  }
  FUN_0046768c(param_1,(int *)0x0);
  return;
}

