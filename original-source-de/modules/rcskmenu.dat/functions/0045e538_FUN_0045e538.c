/*
 * FUN_0045e538 at 0045e538
 * undefined FUN_0045e538(void)
 * Address ranges: 0045e538-0045e576
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045e520 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045e520 (masked byte match, German edition seed) */

void FUN_0045e538(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x208) != 0) {
    piVar2 = (int *)FUN_00453584(*(int *)(param_1 + 0x208),CONCAT31((int3)((uint)param_2 >> 8),6));
    cVar1 = (**(code **)(*piVar2 + 0x1c))();
    if (cVar1 == '\0') {
      *(undefined ***)(param_4 + 4) = &PTR_FUN_0045d704;
      *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_1 + 0x208);
    }
  }
  return;
}

