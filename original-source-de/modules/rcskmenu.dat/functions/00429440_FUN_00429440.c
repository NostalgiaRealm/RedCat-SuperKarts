/*
 * FUN_00429440 at 00429440
 * undefined __register FUN_00429440(void)
 * Address ranges: 00429440-004294b5;004294bd-004294dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429440(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = (undefined1 *)0x429450;
  local_c = (undefined4 *)FUN_0040fa70(DAT_0047d794);
  puStack_18 = &LAB_004294de;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x42947b;
      local_10 = (int *)FUN_0040f6b0(local_c,local_8);
      puStack_20 = (undefined1 *)0x429486;
      cVar2 = FUN_00418550((int)local_10);
      if (cVar2 != '\0') {
        puStack_24 = &LAB_004294b6;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_004295c0(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x4294bd;
        puStack_24 = (undefined1 *)0x4294b5;
        FUN_004185ac((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_004294e5;
  puStack_18 = (undefined1 *)0x4294dd;
  FUN_0040fad4(DAT_0047d794);
  return;
}

