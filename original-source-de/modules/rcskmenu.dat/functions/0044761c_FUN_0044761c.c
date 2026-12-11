/*
 * FUN_0044761c at 0044761c
 * undefined __register FUN_0044761c(void)
 * Address ranges: 0044761c-00447677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044761c(void)

{
  DWORD DVar1;
  
  if (DAT_0047d7f8 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_0047d7f8);
  }
  DAT_0047d7f8 = (HHOOK)0x0;
  if (DAT_0047d7fc != (HANDLE)0x0) {
    SetEvent(DAT_0047d7f4);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_0047d7f0) {
      WaitForSingleObject(DAT_0047d7fc,0xffffffff);
    }
    CloseHandle(DAT_0047d7fc);
    DAT_0047d7fc = (HANDLE)0x0;
  }
  return;
}

