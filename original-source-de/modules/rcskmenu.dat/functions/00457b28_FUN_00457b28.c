/*
 * FUN_00457b28 at 00457b28
 * undefined4 __register FUN_00457b28(int param_1)
 * Address ranges: 00457b28-00457b3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00457b28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004578e4(param_1);
  uVar2 = FUN_00457a24(param_1,iVar1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

