/*
 * COMCTL32.DLL::ImageList_Destroy at 0041ea3c
 * BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
 * Address ranges: 0041ea3c-0041ea41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to COMCTL32.DLL::ImageList_Destroy
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041ea3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}

