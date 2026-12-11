/*
 * FUN_00449cdc at 00449cdc
 * undefined FUN_00449cdc(void)
 * Address ranges: 00449cdc-00449d24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00433504 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00433504 (masked byte match, German edition seed) */

void FUN_00449cdc(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00449d25;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d7e4 = _DAT_0047d7e4 + 1;
  if (_DAT_0047d7e4 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0047d7dc != 0) {
      FUN_0043fa9c();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0047d7f4 != (HANDLE)0x0) {
      CloseHandle(DAT_0047d7f4);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

