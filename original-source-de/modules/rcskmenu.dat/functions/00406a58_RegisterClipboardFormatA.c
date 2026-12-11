/*
 * USER32.DLL::RegisterClipboardFormatA at 00406a58
 * UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)
 * Address ranges: 00406a58-00406a5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to USER32.DLL::RegisterClipboardFormatA
 */

UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RegisterClipboardFormatA(lpszFormat);
  return UVar1;
}

