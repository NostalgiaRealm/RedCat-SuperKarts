/*
 * FUN_0044f2ec at 0044f2ec
 * bool __register FUN_0044f2ec(void)
 * Address ranges: 0044f2ec-0044f2fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_0044f2ec(void)

{
  LONG LVar1;
  
  LVar1 = ChangeDisplaySettingsA((DEVMODEA *)0x0,0);
  return LVar1 == 0;
}

