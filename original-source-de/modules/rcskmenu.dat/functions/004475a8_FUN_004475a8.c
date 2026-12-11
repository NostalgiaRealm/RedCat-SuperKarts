/*
 * FUN_004475a8 at 004475a8
 * undefined __register FUN_004475a8(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * Address ranges: 004475a8-0044761a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004475a8(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_0047d7dc + 0x95) == '\0') {
    DStack_4 = param_3;
    if (DAT_0047d7f8 == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_0047d7f8 = SetWindowsHookExA(3,FUN_00447564,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_0047d7f4 == (HANDLE)0x0) {
      DAT_0047d7f4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_0047d7fc == (HANDLE)0x0) {
      DAT_0047d7fc = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_00447508,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}

