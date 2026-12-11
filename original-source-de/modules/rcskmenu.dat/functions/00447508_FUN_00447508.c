/*
 * FUN_00447508 at 00447508
 * undefined FUN_00447508(void)
 * Address ranges: 00447508-00447563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00430d18 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00430d18 (masked byte match, German edition seed) */

void FUN_00447508(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_0047d7f0 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_0047d7f4,100);
    if (DVar2 != 0x102) break;
    if ((DAT_0047d7dc != 0) && (*(int *)(DAT_0047d7dc + 0x50) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_00429290(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_00449664(DAT_0047d7dc);
      }
    }
  }
  return;
}

