/*
 * FUN_0043c804 at 0043c804
 * undefined __register FUN_0043c804(int * param_1)
 * Address ranges: 0043c804-0043c828
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c804(int *param_1)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    pvVar1 = FUN_00427a78((HWND)param_1[0xb]);
    if (pvVar1 != (HANDLE)0x0) {
      FUN_0043c7e0(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}

