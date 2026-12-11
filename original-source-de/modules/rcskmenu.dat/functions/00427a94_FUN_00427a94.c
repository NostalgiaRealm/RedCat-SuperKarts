/*
 * FUN_00427a94 at 00427a94
 * LRESULT __register FUN_00427a94(UINT param_1, WPARAM param_2, LPARAM param_3)
 * Address ranges: 00427a94-00427aba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_00427a94(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (*(HWND *)(*(int *)PTR_DAT_0047c874 + 0x24) != (HWND)0x0) {
    LVar1 = SendMessageA(*(HWND *)(*(int *)PTR_DAT_0047c874 + 0x24),param_1,param_2,param_3);
    return LVar1;
  }
  return 0;
}

