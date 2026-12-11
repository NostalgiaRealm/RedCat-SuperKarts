/*
 * FUN_0044196c at 0044196c
 * undefined __register FUN_0044196c(int * param_1, char param_2)
 * Address ranges: 0044196c-00441a35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044196c(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  byte local_9;
  int *local_8;
  
  puStack_10 = (undefined1 *)0x441977;
  local_8 = FUN_0040320c(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    puStack_10 = (undefined1 *)0x441992;
    FUN_0040bf7c(*(int *)PTR_DAT_0047c9b8);
  }
  puStack_14 = &LAB_00441a36;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  if ((char)local_8[0x87] != '\0') {
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc4))();
  }
  FUN_00443f60((int)local_8,'\0');
  bVar1 = FUN_00430c34((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0x9c))();
  }
  FUN_00446a70(DAT_0047d7e0,(int)local_8);
  FUN_00402eac((int *)local_8[0x88]);
  FUN_00402eac((int *)local_8[0x8a]);
  FUN_0040bfec(local_8 + 0xb2);
  FUN_00440d40(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00441a3d;
  puStack_14 = (undefined1 *)0x441a35;
  FUN_0040bfc8(*(int *)PTR_DAT_0047c9b8);
  return;
}

