/*
 * FUN_0041cd24 at 0041cd24
 * undefined __register FUN_0041cd24(int * param_1)
 * Address ranges: 0041cd24-0041cd80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041cd24(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if ((*(char *)((int)param_1 + 0x2a) == '\0') || (*(char *)((int)param_1 + 0x29) == '\0')) {
    iVar1 = param_1[8];
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0041b800(*(int *)(iVar1 + 0xc));
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    FUN_0041cc24((int)param_1);
    FUN_0041cc34((int)param_1);
    uVar2 = FUN_0041cb60(param_1);
    BVar3 = FUN_0041c304(*(HPALETTE *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),uVar2);
    *(BOOL *)(iVar1 + 0xc) = BVar3;
    *(undefined1 *)((int)param_1 + 0x2a) = 1;
    *(undefined1 *)((int)param_1 + 0x29) = 1;
  }
  return;
}

