/*
 * FUN_0041f3e4 at 0041f3e4
 * int __register FUN_0041f3e4(void)
 * Address ranges: 0041f3e4-0041f40b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0041f3e4(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0047d738 != (code *)0x0) {
    iVar2 = (*DAT_0047d738)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0041f404;
    }
  }
  bVar1 = 0;
LAB_0041f404:
  return -(uint)bVar1;
}

