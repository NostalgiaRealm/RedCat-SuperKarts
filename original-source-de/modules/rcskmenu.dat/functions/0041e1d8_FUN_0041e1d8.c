/*
 * FUN_0041e1d8 at 0041e1d8
 * undefined __register FUN_0041e1d8(void)
 * Address ranges: 0041e1d8-0041e20c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041e1d8(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_0047d660 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_0047d658 = FUN_00418fec((undefined4 *)&DAT_0047b5e8);
  return;
}

