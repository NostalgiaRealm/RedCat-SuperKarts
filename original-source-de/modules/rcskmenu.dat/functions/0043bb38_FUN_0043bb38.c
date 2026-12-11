/*
 * FUN_0043bb38 at 0043bb38
 * undefined1 __register FUN_0043bb38(int param_1)
 * Address ranges: 0043bb38-0043bb63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_0043bb38(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x2f);
  if ((*(byte *)(param_1 + 0x2f) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_0043bb38(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_0047b808)[bVar1 & 0x7f];
  }
  return (&DAT_0047b80c)[uVar2 & 0x7f];
}

