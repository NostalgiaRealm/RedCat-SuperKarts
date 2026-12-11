/*
 * FUN_00418550 at 00418550
 * undefined __register FUN_00418550(int param_1)
 * Address ranges: 00418550-0041859b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418550(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00418308(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x41859b;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
  return;
}

