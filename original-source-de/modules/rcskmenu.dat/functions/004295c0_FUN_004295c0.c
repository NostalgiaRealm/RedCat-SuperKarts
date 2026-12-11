/*
 * FUN_004295c0 at 004295c0
 * undefined __register FUN_004295c0(int * param_1)
 * Address ranges: 004295c0-004295f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004295c0(int *param_1)

{
  if (param_1[0x17] != 0) {
    FUN_00418734(param_1,0);
    FUN_0040fa84(DAT_0047d794,(int)param_1);
    ReleaseDC((HWND)param_1[0x18],(HDC)param_1[0x17]);
    param_1[0x17] = 0;
  }
  return;
}

