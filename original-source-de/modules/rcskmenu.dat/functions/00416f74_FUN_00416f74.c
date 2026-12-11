/*
 * FUN_00416f74 at 00416f74
 * undefined __register FUN_00416f74(int param_1)
 * Address ranges: 00416f74-00416f81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416f74(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}

