/*
 * FUN_00429384 at 00429384
 * undefined __register FUN_00429384(void)
 * Address ranges: 00429384-004293f6;00429414-00429433;0042943b-0042943e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429384(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x429394;
  local_c = (undefined4 *)FUN_0040fa70(DAT_0047d794);
  puStack_1c = &LAB_00429434;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (-1 < local_c[2] + -1) {
    local_8 = 0;
    puStack_18 = &stack0xfffffffc;
    local_10 = local_c[2];
    do {
      puStack_24 = (undefined1 *)0x4293c6;
      local_14 = (int *)FUN_0040f6b0(local_c,local_8);
      puStack_24 = (undefined1 *)0x4293d1;
      cVar1 = FUN_00418550((int)local_14);
      if (cVar1 != '\0') {
        puStack_28 = &LAB_0042940d;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        FUN_004295c0(local_14);
        FUN_004036a4();
        puStack_24 = (undefined1 *)0x4293f5;
        FUN_004036a4();
        return;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x42943b;
  puStack_1c = (undefined1 *)0x429433;
  FUN_0040fad4(DAT_0047d794);
  return;
}

