/*
 * FUN_0041b160 at 0041b160
 * undefined FUN_0041b160(void)
 * Address ranges: 0041b160-0041b1d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041b440 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041b440 (masked byte match, German edition seed) */

void FUN_0041b160(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iStack_20;
  int iStack_18;
  
  if (param_1[8] == 0) {
    FUN_0041add4((int)param_1);
  }
  iVar1 = param_1[8];
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      *(int *)(iVar1 + 0x20) = param_2;
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff94);
      iVar1 = MulDiv(param_2,iStack_18 * 100,iStack_20);
      FUN_0041b1d4(param_1,iVar1,extraout_ECX);
    }
  }
  else {
    iVar1 = MulDiv(param_2,0x9ec,DAT_0047d660);
    FUN_0041b1d4(param_1,iVar1,extraout_ECX_00);
  }
  return;
}

