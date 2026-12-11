/*
 * FUN_0044ff08 at 0044ff08
 * undefined FUN_0044ff08(void)
 * Address ranges: 0044ff08-0044ff34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044ff18 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044ff18 (masked byte match, German edition seed) */

void FUN_0044ff08(int param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  LPCSTR lpString;
  
  lpFileName = FUN_00403f94(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = FUN_00403f94(param_3);
  lpAppName = FUN_00403f94(param_2);
  WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return;
}

