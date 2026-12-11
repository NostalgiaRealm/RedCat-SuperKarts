/*
 * FUN_0046231c at 0046231c
 * undefined __register FUN_0046231c(void)
 * Address ranges: 0046231c-00462357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046231c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00462358;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e1c0 = _DAT_0047e1c0 + 1;
  if (_DAT_0047e1c0 == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047c344,"\x0e\x0eTStringKeyName\b",9);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

