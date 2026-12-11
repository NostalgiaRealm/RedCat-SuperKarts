/*
 * FUN_0042c310 at 0042c310
 * undefined FUN_0042c310(void)
 * Address ranges: 0042c310-0042c36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004410fc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004410fc (masked byte match, German edition seed) */

void FUN_0042c310(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 == '\0') || (param_1[9] == 0)) {
    piVar2 = FUN_0042c1fc(param_1,(undefined4 *)(*(int *)(param_2 + 8) + 0x44));
    if (piVar2 != (int *)0x0) {
      *(int **)(*(int *)(param_2 + 8) + 4) = piVar2;
      iVar3 = FUN_00430938(piVar2);
      *(int *)(*(int *)(param_2 + 8) + 8) = iVar3;
    }
  }
  else {
    FUN_0042c284();
  }
  return;
}

