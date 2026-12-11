/*
 * COMCTL32.DLL::ImageList_DragMove at 0041eab0
 * BOOL __stdcall ImageList_DragMove(int x, int y)
 * Address ranges: 0041eab0-0041eab5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to COMCTL32.DLL::ImageList_DragMove
 */

BOOL __stdcall ImageList_DragMove(int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0041eab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragMove(x,y);
  return BVar1;
}

