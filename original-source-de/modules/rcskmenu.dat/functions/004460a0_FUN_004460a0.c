/*
 * FUN_004460a0 at 004460a0
 * undefined FUN_004460a0(void)
 * Address ranges: 004460a0-004460db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042f8b0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042f8b0 (masked byte match, German edition seed) */

void FUN_004460a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  
  FUN_0042fe70(param_1);
  if ((*(byte *)(param_1 + 8) & 8) == 0) {
    iVar1 = FUN_0042f230((int)param_1);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)FUN_0042f244((int)param_1,iVar3);
        FUN_0042a778(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                     *(undefined1 *)((int)param_1 + 0x47)),extraout_ECX);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

