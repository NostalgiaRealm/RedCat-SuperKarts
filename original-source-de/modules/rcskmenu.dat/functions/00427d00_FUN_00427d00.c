/*
 * FUN_00427d00 at 00427d00
 * HANDLE __register FUN_00427d00(void)
 * Address ranges: 00427d00-00427d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HANDLE FUN_00427d00(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00427a78(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_0047b770 != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_0047b770 + 0x24))) {
    pvVar2 = DAT_0047b770;
  }
  return pvVar2;
}

