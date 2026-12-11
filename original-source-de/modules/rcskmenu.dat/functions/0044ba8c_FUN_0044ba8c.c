/*
 * FUN_0044ba8c at 0044ba8c
 * undefined FUN_0044ba8c(void)
 * Address ranges: 0044ba8c-0044bae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044bbf4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044bbf4 (masked byte match, German edition seed) */

void FUN_0044ba8c(int param_1,LPRECT param_2)

{
  int iVar1;
  
  FUN_0042cce0();
  InflateRect(param_2,-*(int *)(param_1 + 0x200),-*(int *)(param_1 + 0x200));
  iVar1 = 0;
  if (*(char *)(param_1 + 0x1fa) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1fc);
  }
  if (*(char *)(param_1 + 0x1f9) != '\0') {
    iVar1 = iVar1 + *(int *)(param_1 + 0x1fc);
  }
  InflateRect(param_2,-iVar1,-iVar1);
  return;
}

