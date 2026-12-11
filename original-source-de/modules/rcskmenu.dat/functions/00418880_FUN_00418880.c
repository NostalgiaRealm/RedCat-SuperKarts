/*
 * FUN_00418880 at 00418880
 * undefined __register FUN_00418880(int param_1)
 * Address ranges: 00418880-004188f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418880(int param_1)

{
  HGDIOBJ pvVar1;
  undefined4 uVar2;
  uint uVar3;
  COLORREF color;
  
  pvVar1 = (HGDIOBJ)FUN_00417bf4(*(int *)(param_1 + 0x14));
  UnrealizeObject(pvVar1);
  pvVar1 = (HGDIOBJ)FUN_00417bf4(*(int *)(param_1 + 0x14));
  SelectObject(*(HDC *)(param_1 + 4),pvVar1);
  uVar2 = FUN_00417cd4(*(int *)(param_1 + 0x14));
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_00417bb8(*(int *)(param_1 + 0x14));
    color = FUN_00416f30(uVar3);
    SetBkColor(*(HDC *)(param_1 + 4),color);
    SetBkMode(*(HDC *)(param_1 + 4),2);
    return;
  }
  uVar3 = FUN_00417bb8(*(int *)(param_1 + 0x14));
  uVar3 = FUN_00416f30(uVar3);
  SetBkColor(*(HDC *)(param_1 + 4),~uVar3);
  SetBkMode(*(HDC *)(param_1 + 4),1);
  return;
}

