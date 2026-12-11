/*
 * FUN_004557b4 at 004557b4
 * undefined4 __register FUN_004557b4(int param_1)
 * Address ranges: 004557b4-004557f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004557b4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',*(undefined4 **)(param_1 + 0xc));
  (**(code **)(*piVar1 + 4))(piVar1,"lastphase",&DAT_00455804,*(undefined4 *)(param_1 + 0x14));
  FUN_00402eac(piVar1);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX,extraout_ECX);
  uVar2 = FUN_00402eac(piVar1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

