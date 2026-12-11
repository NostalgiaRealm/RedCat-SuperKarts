/*
 * FUN_0041b754 at 0041b754
 * undefined __register FUN_0041b754(void)
 * Address ranges: 0041b754-0041b7c9;0041b7d1-0041b7f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041b754(void)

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
  
  puStack_14 = (undefined1 *)0x41b764;
  local_c = (undefined4 *)FUN_0040fa70(DAT_0047b5dc);
  puStack_18 = &LAB_0041b7f2;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x41b78f;
      local_10 = (int *)FUN_0040f6b0(local_c,local_8);
      puStack_20 = (undefined1 *)0x41b79a;
      cVar2 = FUN_00418550((int)local_10);
      if (cVar2 != '\0') {
        puStack_24 = &LAB_0041b7ca;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_0041b8e4(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x41b7d1;
        puStack_24 = (undefined1 *)0x41b7c9;
        FUN_004185ac((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0041b7f9;
  puStack_18 = (undefined1 *)0x41b7f1;
  FUN_0040fad4(DAT_0047b5dc);
  return;
}

