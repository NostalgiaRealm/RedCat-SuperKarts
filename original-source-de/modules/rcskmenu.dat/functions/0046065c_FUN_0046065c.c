/*
 * FUN_0046065c at 0046065c
 * undefined FUN_0046065c(void)
 * Address ranges: 0046065c-004606b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00460644 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00460644 (masked byte match, German edition seed) */

void FUN_0046065c(int param_1)

{
  bool bVar1;
  HWND hWnd;
  RECT *lpRect;
  BOOL bErase;
  RECT RStack_18;
  
  lpRect = &RStack_18;
  if (*(int *)(param_1 + 0x24) != 0) {
    bVar1 = FUN_00430c34(*(int *)(param_1 + 0x24));
    if (bVar1) {
      bVar1 = FUN_00460654(param_1);
      if ((!bVar1) && (*(char *)(param_1 + 0x1f8) != '\0')) {
        FUN_0042a268(param_1,&RStack_18.left);
        bErase = -1;
        hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0x24));
        InvalidateRect(hWnd,lpRect,bErase);
      }
    }
  }
  FUN_004307ac(param_1);
  return;
}

