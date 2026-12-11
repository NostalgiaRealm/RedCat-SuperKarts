/*
 * FUN_004494c8 at 004494c8
 * undefined __register FUN_004494c8(int param_1)
 * Address ranges: 004494c8-004494e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004494c8(int param_1)

{
  if (*(ushort *)(param_1 + 0x7a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x7a));
    *(undefined2 *)(param_1 + 0x7a) = 0;
  }
  return;
}

