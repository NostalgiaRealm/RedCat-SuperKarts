/*
 * FUN_0041b8e4 at 0041b8e4
 * undefined __register FUN_0041b8e4(int * param_1)
 * Address ranges: 0041b8e4-0041b977;0041b97f-0041b982
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041b8e4(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x41b901;
    FUN_00418308((int)param_1);
    puStack_14 = &LAB_0041b978;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x17] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x17]);
    }
    if ((HPALETTE)param_1[0x18] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x18],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_00418734(param_1,0);
    DeleteDC(hdc);
    FUN_0040fa84(DAT_0047b5dc,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41b97f;
    puStack_14 = (undefined1 *)0x41b977;
    FUN_004185ac((int)param_1);
    return;
  }
  return;
}

