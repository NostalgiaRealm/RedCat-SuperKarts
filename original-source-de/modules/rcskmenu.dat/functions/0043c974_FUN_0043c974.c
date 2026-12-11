/*
 * FUN_0043c974 at 0043c974
 * undefined FUN_0043c974(void)
 * Address ranges: 0043c974-0043c983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00439ff8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00439ff8 (masked byte match, German edition seed) */

int FUN_0043c974(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = FUN_0043bc7c(param_1);
  return iVar1;
}

