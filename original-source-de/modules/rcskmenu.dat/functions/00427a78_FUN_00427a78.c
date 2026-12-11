/*
 * FUN_00427a78 at 00427a78
 * HANDLE __register FUN_00427a78(HWND param_1)
 * Address ranges: 00427a78-00427a90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HANDLE FUN_00427a78(HWND param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0047d762);
  }
  return pvVar1;
}

