/*
 * FUN_00473098 at 00473098
 * undefined __register FUN_00473098(int param_1)
 * Address ranges: 00473098-00473146
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00473098(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *local_10;
  int *local_c;
  undefined1 local_5;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  puStack_24 = &LAB_00473164;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_30 = &LAB_00473147;
  puStack_34 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  FUN_00403e1c((int *)&local_10,*(undefined4 **)PTR_DAT_0047c69c,(undefined4 *)"race.ini");
  local_c = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_10);
  cVar1 = (**(code **)(*local_c + 8))(local_c,"PLAYER","finished",1);
  uVar2 = (**(code **)(*local_c + 8))(local_c,"PLAYER","tt_finished");
  *(undefined1 *)(param_1 + 0x33d) = uVar2;
  if ((cVar1 == '\0') || (*(char *)(param_1 + 0x33d) == '\0')) {
    local_5 = 0;
  }
  else {
    local_5 = 1;
  }
  *in_FS_OFFSET = 1;
  puStack_34 = &LAB_0047314e;
  FUN_00402eac(local_c);
  return;
}

