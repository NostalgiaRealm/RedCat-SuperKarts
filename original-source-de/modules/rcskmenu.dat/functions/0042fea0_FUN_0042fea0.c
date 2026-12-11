/*
 * FUN_0042fea0 at 0042fea0
 * undefined __register FUN_0042fea0(int param_1)
 * Address ranges: 0042fea0-0042fec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fea0(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0x14c),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_0047b774 + (uint)*(byte *)(param_1 + 0x168) * 2));
  return;
}

