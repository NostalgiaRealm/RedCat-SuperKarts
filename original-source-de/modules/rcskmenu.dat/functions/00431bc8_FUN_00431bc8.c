/*
 * FUN_00431bc8 at 00431bc8
 * undefined FUN_00431bc8(void)
 * Address ranges: 00431bc8-00431c3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004469b4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004469b4 (masked byte match, German edition seed) */

void FUN_00431bc8(int *param_1)

{
  HWND pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  HDC hDC;
  tagRECT tStack_1c;
  HDC pHStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  pHVar1 = (HWND)FUN_00430938(param_1);
  pHStack_c = GetWindowDC(pHVar1);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_0040ebe8(0,0,piStack_8[0xe],&tStack_1c.left,piStack_8[0xf]);
  DrawEdge(pHStack_c,&tStack_1c,1,0xf);
  *in_FS_OFFSET = uVar2;
  hDC = pHStack_c;
  pHVar1 = (HWND)FUN_00430938(piStack_8);
  ReleaseDC(pHVar1,hDC);
  return;
}

