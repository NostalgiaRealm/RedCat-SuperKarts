/*
 * FUN_00418308 at 00418308
 * undefined __register FUN_00418308(int param_1)
 * Address ranges: 00418308-0041832c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418308(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}

