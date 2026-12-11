/*
 * FUN_00432254 at 00432254
 * bool __register FUN_00432254(int param_1)
 * Address ranges: 00432254-00432298
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00432254(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_004361f0(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x62) != '\0')) {
    iVar2 = FUN_004321bc(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x62) = 0;
    FUN_004320e0(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

