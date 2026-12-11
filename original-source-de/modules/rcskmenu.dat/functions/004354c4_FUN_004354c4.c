/*
 * FUN_004354c4 at 004354c4
 * undefined FUN_004354c4(void)
 * Address ranges: 004354c4-004354d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042633c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042633c (masked byte match, German edition seed) */

int FUN_004354c4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    return *(int *)(param_1 + 0x4c);
  }
  iVar1 = FUN_00414bb8();
  return iVar1;
}

