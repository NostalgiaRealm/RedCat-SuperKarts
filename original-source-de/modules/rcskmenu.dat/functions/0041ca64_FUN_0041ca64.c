/*
 * FUN_0041ca64 at 0041ca64
 * undefined FUN_0041ca64(void)
 * Address ranges: 0041ca64-0041ca78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041cd44 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041cd44 (masked byte match, German edition seed) */

undefined4 FUN_0041ca64(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}

