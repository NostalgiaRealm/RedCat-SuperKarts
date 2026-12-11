/*
 * FUN_0041ea00 at 0041ea00
 * int __register FUN_0041ea00(void)
 * Address ranges: 0041ea00-0041ea30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0041ea00(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0047d6c0 == 0) {
    FUN_0041e9a0();
  }
  if (DAT_0047d6c4 != (code *)0x0) {
    iVar2 = (*DAT_0047d6c4)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041ea2b;
    }
  }
  bVar1 = 0;
LAB_0041ea2b:
  return -(uint)bVar1;
}

