/*
 * FUN_0043864c at 0043864c
 * uint __register FUN_0043864c(void)
 * Address ranges: 0043864c-0043866b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_0043864c(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040fc04(DAT_0047d7d8);
  FUN_0040fbd8(DAT_0047d7d8,uVar1 & 0xffff,'\x01');
  return uVar1;
}

