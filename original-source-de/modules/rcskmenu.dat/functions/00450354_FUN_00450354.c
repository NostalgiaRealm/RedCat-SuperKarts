/*
 * FUN_00450354 at 00450354
 * int __register FUN_00450354(uint param_1)
 * Address ranges: 00450354-00450384
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00450354(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while ((iVar1 < 0x1f && ((1 << ((byte)iVar1 & 0x1f) & param_1) == 0))) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = 0;
  while ((1 << ((byte)iVar1 & 0x1f) & param_1) != 0) {
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

