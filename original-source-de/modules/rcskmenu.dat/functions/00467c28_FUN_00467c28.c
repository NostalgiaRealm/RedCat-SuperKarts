/*
 * FUN_00467c28 at 00467c28
 * undefined __register FUN_00467c28(void)
 * Address ranges: 00467c28-00467c96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467c28(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00467c97;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e1f8 = _DAT_0047e1f8 + 1;
  if (_DAT_0047e1f8 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0047e1fc != (HMODULE)0x0) {
      FreeLibrary(DAT_0047e1fc);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0047e200 != (HMODULE)0x0) {
      FreeLibrary(DAT_0047e200);
    }
    FUN_004043cc(0x47c398,(int)&DAT_004657c8);
    FUN_004043cc(0x47c38c,(int)&DAT_004657c8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

