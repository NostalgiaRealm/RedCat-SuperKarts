/*
 * FUN_00457070 at 00457070
 * undefined FUN_00457070(void)
 * Address ranges: 00457070-004570aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045707c (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_0045707c (masked byte match, German edition seed) */

void FUN_00457070(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_004570ab;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e158 = _DAT_0047e158 + 1;
  if (_DAT_0047e158 == 0) {
    FUN_00402eac(DAT_0047e15c);
    FUN_00402eac(DAT_0047e160);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

