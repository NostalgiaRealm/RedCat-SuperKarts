/*
 * FUN_0041f3b0 at 0041f3b0
 * int __register FUN_0041f3b0(void)
 * Address ranges: 0041f3b0-0041f3e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0041f3b0(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0047d734 != (code *)0x0) {
    iVar2 = (*DAT_0047d734)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041f3dc;
    }
  }
  bVar1 = 0;
LAB_0041f3dc:
  return -(uint)bVar1;
}

