/*
 * FUN_00442c3c at 00442c3c
 * HANDLE __register FUN_00442c3c(int param_1)
 * Address ranges: 00442c3c-00442c6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HANDLE FUN_00442c3c(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x217) == '\x02') && (*(int *)(param_1 + 0x23c) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x23c),0x229,0,0);
    pvVar1 = FUN_00427a78(pHVar2);
  }
  return pvVar1;
}

