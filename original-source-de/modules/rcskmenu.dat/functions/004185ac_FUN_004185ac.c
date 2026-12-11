/*
 * FUN_004185ac at 004185ac
 * undefined __register FUN_004185ac(int param_1)
 * Address ranges: 004185ac-004185d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004185ac(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  return;
}

