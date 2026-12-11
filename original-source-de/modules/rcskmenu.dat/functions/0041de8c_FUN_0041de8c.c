/*
 * FUN_0041de8c at 0041de8c
 * undefined FUN_0041de8c(void)
 * Address ranges: 0041de8c-0041dea0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e16c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e16c (masked byte match, German edition seed) */

undefined4 FUN_0041de8c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}

