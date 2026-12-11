/*
 * COMCTL32.DLL::ImageList_Remove at 0041ea88
 * BOOL __stdcall ImageList_Remove(HIMAGELIST himl, int i)
 * Address ranges: 0041ea88-0041ea8d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to COMCTL32.DLL::ImageList_Remove
 */

BOOL __stdcall ImageList_Remove(HIMAGELIST himl,int i)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041ea88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Remove(himl,i);
  return BVar1;
}

