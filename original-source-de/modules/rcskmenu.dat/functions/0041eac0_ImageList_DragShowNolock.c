/*
 * COMCTL32.DLL::ImageList_DragShowNolock at 0041eac0
 * BOOL __stdcall ImageList_DragShowNolock(BOOL fShow)
 * Address ranges: 0041eac0-0041eac5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to COMCTL32.DLL::ImageList_DragShowNolock
 */

BOOL __stdcall ImageList_DragShowNolock(BOOL fShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041eac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragShowNolock(fShow);
  return BVar1;
}

