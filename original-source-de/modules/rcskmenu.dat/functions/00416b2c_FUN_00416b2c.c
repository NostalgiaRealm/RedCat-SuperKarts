/*
 * FUN_00416b2c at 00416b2c
 * undefined __register FUN_00416b2c(void)
 * Address ranges: 00416b2c-00416bc8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416b2c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  local_8 = 0;
  puStack_18 = (undefined1 *)0x416b43;
  puVar1 = (undefined4 *)FUN_0040fa70(DAT_0047d6b0);
  puStack_1c = &LAB_00416bc9;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  while (local_8 < (int)puVar1[2]) {
    iVar3 = FUN_0040f6b0(puVar1,local_8);
    FUN_00418308(iVar3);
    local_8 = local_8 + 1;
    FUN_004186d4(iVar3);
  }
  FUN_00416ac0(DAT_0047d6a8);
  FUN_00416ac0(DAT_0047d6ac);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00416bd0;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      puStack_1c = (undefined1 *)0x416bb5;
      iVar2 = FUN_0040f6b0(puVar1,iVar3);
      puStack_1c = (undefined1 *)0x416bba;
      FUN_004185ac(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  puStack_1c = (undefined1 *)0x416bc8;
  FUN_0040fad4(DAT_0047d6b0);
  return;
}

