/*
 * FUN_00468e80 at 00468e80
 * undefined __register FUN_00468e80(void)
 * Address ranges: 00468e80-00468ef2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468e80(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ole32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_0047c3f0 = GetProcAddress(hModule,"CoCreateInstanceEx");
    DAT_0047c3f4 = GetProcAddress(hModule,"CoInitializeEx");
    _DAT_0047c3f8 = GetProcAddress(hModule,"CoAddRefServerProcess");
    _DAT_0047c3fc = GetProcAddress(hModule,"CoReleaseServerProcess");
    _DAT_0047c400 = GetProcAddress(hModule,"CoResumeClassObjects");
    _DAT_0047c404 = GetProcAddress(hModule,"CoSuspendClassObjects");
  }
  return;
}

