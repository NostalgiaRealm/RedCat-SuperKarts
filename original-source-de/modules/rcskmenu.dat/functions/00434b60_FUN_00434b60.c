/*
 * FUN_00434b60 at 00434b60
 * undefined __register FUN_00434b60(void)
 * Address ranges: 00434b60-00434cc5;00434ccd-00434cd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00434b60(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_0047c9e0[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_0047d798 == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_0047d798 = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_0047b7d0 == (HMODULE)0x0) {
      DAT_0047b7d0 = LoadLibraryA("IMM32.DLL");
      if (DAT_0047b7d0 != (HMODULE)0x0) {
        DAT_0047d79c = GetProcAddress(DAT_0047b7d0,"ImmGetContext");
        DAT_0047d7a0 = GetProcAddress(DAT_0047b7d0,"ImmReleaseContext");
        DAT_0047d7a4 = GetProcAddress(DAT_0047b7d0,"ImmGetConversionStatus");
        DAT_0047d7a8 = GetProcAddress(DAT_0047b7d0,"ImmSetConversionStatus");
        DAT_0047d7ac = GetProcAddress(DAT_0047b7d0,"ImmSetOpenStatus");
        _DAT_0047d7b0 = GetProcAddress(DAT_0047b7d0,"ImmSetCompositionWindow");
        _DAT_0047d7b4 = GetProcAddress(DAT_0047b7d0,"ImmSetCompositionFontA");
        _DAT_0047d7b8 = GetProcAddress(DAT_0047b7d0,"ImmGetCompositionStringA");
        DAT_0047d7bc = GetProcAddress(DAT_0047b7d0,"ImmIsIME");
        _DAT_0047d7c0 = GetProcAddress(DAT_0047b7d0,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x434cc5;
    SetErrorMode(uMode);
    return;
  }
  return;
}

