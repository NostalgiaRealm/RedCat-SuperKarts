/*
 * FUN_00427fc0 at 00427fc0
 * undefined FUN_00427fc0(void)
 * Address ranges: 00427fc0-00428086;004280a6-004280ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00427fc0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  puStack_20 = &DAT_00428087;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (iVar1 < 0x216) {
    if (iVar1 == 0x215) {
      puStack_1c = &stack0xfffffffc;
      FUN_00429018('\0');
    }
    else if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_00406c20(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_0047d770,&tStack_c);
      FUN_0042899c(&tStack_c);
    }
    else if ((iVar1 == 0x202) || (iVar1 == 0x205)) {
      puStack_1c = &stack0xfffffffc;
      FUN_00429018('\x01');
    }
  }
  else if (iVar1 == 0xbd00) {
    if (param_2[1] == 0x11) {
      FUN_0042899c((POINT *)(DAT_0047d768 + 0xc));
    }
    else if (param_2[1] == 0x1b) {
      param_2[3] = 1;
      puStack_1c = &stack0xfffffffc;
      FUN_00429018('\0');
    }
  }
  else if ((iVar1 == 0xbd01) && (param_2[1] == 0x11)) {
    puStack_1c = &stack0xfffffffc;
    FUN_0042899c((POINT *)(DAT_0047d768 + 0xc));
  }
  *in_FS_OFFSET = uStack_24;
  return;
}

