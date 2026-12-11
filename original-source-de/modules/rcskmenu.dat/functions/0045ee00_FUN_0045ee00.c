/*
 * FUN_0045ee00 at 0045ee00
 * undefined __register FUN_0045ee00(void)
 * Address ranges: 0045ee00-0045ee24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ee00(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e1ac = _DAT_0047e1ac + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

