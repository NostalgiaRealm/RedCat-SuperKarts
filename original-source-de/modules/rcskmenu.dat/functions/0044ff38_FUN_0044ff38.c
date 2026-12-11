/*
 * FUN_0044ff38 at 0044ff38
 * undefined FUN_0044ff38(void)
 * Address ranges: 0044ff38-0044ff50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044ff48 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044ff48 (masked byte match, German edition seed) */

void FUN_0044ff38(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403f94(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}

