/*
 * FUN_004733d0 at 004733d0
 * undefined __register FUN_004733d0(void)
 * Address ranges: 004733d0-0047344b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004733d0(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  puStack_1c = &LAB_00473469;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_0047344c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00403e1c((int *)&local_10,*(undefined4 **)PTR_DAT_0047c69c,(undefined4 *)"race.ini");
  local_c = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_10);
  local_8 = (**(code **)(*local_c + 8))(local_c,"PLAYER","EUROSTARS");
  *in_FS_OFFSET = 0;
  puStack_28 = &LAB_00473453;
  uStack_2c = 0x47344b;
  FUN_00402eac(local_c);
  return;
}

