/*
 * FUN_0041e9a0 at 0041e9a0
 * undefined __register FUN_0041e9a0(void)
 * Address ranges: 0041e9a0-0041e9d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041e9a0(void)

{
  if (DAT_0047d6c0 == (HMODULE)0x0) {
    DAT_0047d6c0 = GetModuleHandleA("comctl32.dll");
    if (DAT_0047d6c0 != (HMODULE)0x0) {
      DAT_0047d6c4 = GetProcAddress(DAT_0047d6c0,"InitCommonControlsEx");
    }
  }
  return;
}

