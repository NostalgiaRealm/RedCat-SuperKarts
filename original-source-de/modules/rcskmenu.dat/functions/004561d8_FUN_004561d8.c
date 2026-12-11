/*
 * FUN_004561d8 at 004561d8
 * undefined FUN_004561d8(void)
 * Address ranges: 004561d8-00456212
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004561e4 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_004561e4 (masked byte match, German edition seed) */

void FUN_004561d8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00456213;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d948 = _DAT_0047d948 + 1;
  if (_DAT_0047d948 == 0) {
    FUN_00405490((int *)&DAT_0047d944);
    FUN_00405490((int *)&DAT_0047d940);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

