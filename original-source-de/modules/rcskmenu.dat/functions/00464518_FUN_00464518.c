/*
 * FUN_00464518 at 00464518
 * undefined __register FUN_00464518(void)
 * Address ranges: 00464518-0046453c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00464518(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e1ec = _DAT_0047e1ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

