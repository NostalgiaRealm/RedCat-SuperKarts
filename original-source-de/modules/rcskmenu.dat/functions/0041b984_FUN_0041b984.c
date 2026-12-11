/*
 * FUN_0041b984 at 0041b984
 * undefined __register FUN_0041b984(int * param_1)
 * Address ranges: 0041b984-0041ba62;0041ba6a-0041ba6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041b984(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  if (param_1[0x16] != 0) {
    puStack_14 = (undefined1 *)0x41b9a2;
    FUN_00418308((int)param_1);
    puStack_18 = &LAB_0041ba63;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_0041cc34(param_1[0x16]);
    FUN_0041b800(*(int *)(*(int *)(param_1[0x16] + 0x20) + 8));
    FUN_0041cd84(param_1[0x16]);
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0x16] + 0x20) + 8);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0x17] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0x17] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0x16] + 0x20) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0x18] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,-1);
      param_1[0x18] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_00418734(param_1,(int)hdc);
    FUN_0040f9e8(DAT_0047b5dc,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41ba6a;
    puStack_18 = (undefined1 *)0x41ba62;
    FUN_004185ac((int)param_1);
    return;
  }
  return;
}

