/*
 * FUN_0042409c at 0042409c
 * undefined FUN_0042409c(void)
 * Address ranges: 0042409c-004240d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004241ec (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004241ec (masked byte match, German edition seed) */

void FUN_0042409c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int nIndex;
  
  if (((char)param_1[0x7e] != '\0') && ((*(byte *)(param_1 + 0x11) & 1) == 0)) {
    nIndex = -0x10;
    hWnd = (HWND)FUN_00430938(param_1);
    uVar1 = GetWindowLongA(hWnd,nIndex);
    param_3 = extraout_ECX;
    if ((uVar1 & 4) == 0) {
      FUN_00423b60(param_1);
      param_3 = extraout_ECX_00;
    }
  }
  FUN_0042fd94(param_1,param_2,param_3);
  return;
}

