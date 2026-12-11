/*
 * FUN_00436620 at 00436620
 * int __register FUN_00436620(int * param_1)
 * Address ranges: 00436620-00436646
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00436620(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  COLORREF CVar2;
  int iVar3;
  
  bVar1 = FUN_004361f0((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043632c(param_1);
    CVar2 = ImageList_GetBkColor(himl);
    iVar3 = FUN_00436060(CVar2);
    return iVar3;
  }
  return param_1[0xe];
}

