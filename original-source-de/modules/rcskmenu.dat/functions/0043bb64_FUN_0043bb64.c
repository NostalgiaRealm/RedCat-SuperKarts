/*
 * FUN_0043bb64 at 0043bb64
 * undefined1 __register FUN_0043bb64(int param_1)
 * Address ranges: 0043bb64-0043bb8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_0043bb64(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0x30) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_0043bb64(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_0047b808)[bVar1 & 0x7f];
  }
  return (&DAT_0047b80c)[uVar2 & 0x7f];
}

