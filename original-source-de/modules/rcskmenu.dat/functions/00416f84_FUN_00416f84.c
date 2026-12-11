/*
 * FUN_00416f84 at 00416f84
 * undefined __register FUN_00416f84(int param_1)
 * Address ranges: 00416f84-00416f91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416f84(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}

