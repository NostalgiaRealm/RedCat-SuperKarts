/*
 * FUN_0041e5cc at 0041e5cc
 * undefined4 __register FUN_0041e5cc(uint param_1, uint param_2)
 * Address ranges: 0041e5cc-0041e601
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0041e5cc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0047d6b4 != 0) {
    uVar1 = FUN_00416f30(param_2);
    iVar2 = FUN_00416f30(param_1);
    iVar2 = FUN_0041e3a0(DAT_0047d6b4,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}

