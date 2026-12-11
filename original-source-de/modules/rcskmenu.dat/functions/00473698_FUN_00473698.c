/*
 * FUN_00473698 at 00473698
 * undefined FUN_00473698(void)
 * Address ranges: 00473698-004736d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004731c8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004731c8 (masked byte match, German edition seed) */

void FUN_00473698(byte param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < 5)) {
    iVar1 = FUN_00402b74(2);
    param_1 = *(byte *)(param_2 * 2 + 0x47c4f0 + iVar1);
  }
  FUN_0045b560(*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22),param_1);
  return;
}

