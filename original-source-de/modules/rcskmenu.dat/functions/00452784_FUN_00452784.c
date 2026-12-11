/*
 * FUN_00452784 at 00452784
 * undefined __register FUN_00452784(void)
 * Address ranges: 00452784-004527ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452784(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_004527cf;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d8f0 = _DAT_0047d8f0 + 1;
  if (_DAT_0047d8f0 == 0) {
    FUN_0041a75c(&PTR_FUN_004162a8,(int)&PTR_FUN_00450228);
    FUN_00402eac(DAT_0047d8f8);
    FUN_00402eac(DAT_0047d8f4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

