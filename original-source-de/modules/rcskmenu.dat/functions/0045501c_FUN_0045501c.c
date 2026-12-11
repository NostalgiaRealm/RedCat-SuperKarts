/*
 * FUN_0045501c at 0045501c
 * undefined FUN_0045501c(void)
 * Address ranges: 0045501c-00455049
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00455028 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00455028 (masked byte match, German edition seed) */

void FUN_0045501c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047d91c = _DAT_0047d91c + 1;
  if (_DAT_0047d91c == 0) {
    DAT_0047d920 = 0;
  }
  *in_FS_OFFSET = uVar1;
  return;
}

