/*
 * FUN_0041ac2c at 0041ac2c
 * undefined FUN_0041ac2c(void)
 * Address ranges: 0041ac2c-0041ac8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041af0c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041af0c (masked byte match, German edition seed) */

int FUN_0041ac2c(int param_1)

{
  int iVar1;
  int iStack_1c;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0041add4(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff98);
      iVar1 = MulDiv(*(int *)(iVar1 + 0x10),iStack_1c,iStack_14 * 100);
    }
  }
  else {
    iVar1 = MulDiv(*(int *)(iVar1 + 0x10),DAT_0047d660,0x9ec);
  }
  return iVar1;
}

