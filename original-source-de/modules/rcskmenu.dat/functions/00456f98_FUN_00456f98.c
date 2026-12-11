/*
 * FUN_00456f98 at 00456f98
 * undefined __register FUN_00456f98(void)
 * Address ranges: 00456f98-00456fd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00456f98(void)

{
  int iVar1;
  HMODULE hLibModule;
  int iVar2;
  
  if (DAT_0047e150 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_0047e150 + 0x14))();
    if (-1 < iVar1 + -1) {
      iVar2 = 0;
      do {
        hLibModule = (HMODULE)(**(code **)(*DAT_0047e150 + 0x18))(DAT_0047e150,iVar2);
        FreeLibrary(hLibModule);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00402eac(DAT_0047e150);
  }
  return;
}

