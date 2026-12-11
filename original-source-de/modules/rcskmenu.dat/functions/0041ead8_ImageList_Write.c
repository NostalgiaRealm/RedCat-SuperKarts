/*
 * COMCTL32.DLL::ImageList_Write at 0041ead8
 * BOOL __stdcall ImageList_Write(HIMAGELIST himl, IStream * pstm)
 * Address ranges: 0041ead8-0041eadd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to COMCTL32.DLL::ImageList_Write
 */

BOOL __stdcall ImageList_Write(HIMAGELIST himl,IStream *pstm)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041ead8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Write(himl,pstm);
  return BVar1;
}

