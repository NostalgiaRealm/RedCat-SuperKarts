/*
 * FUN_0041ad1c at 0041ad1c
 * undefined FUN_0041ad1c(void)
 * Address ranges: 0041ad1c-0041ad7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041affc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041affc (masked byte match, German edition seed) */

int FUN_0041ad1c(int param_1)

{
  int iVar1;
  int iStack_20;
  int iStack_18;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0041add4(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff98);
      iVar1 = MulDiv(*(int *)(iVar1 + 0xc),iStack_20,iStack_18 * 100);
    }
  }
  else {
    iVar1 = MulDiv(*(int *)(iVar1 + 0xc),DAT_0047d660,0x9ec);
  }
  return iVar1;
}

