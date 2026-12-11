/*
 * FUN_0043652c at 0043652c
 * int __register FUN_0043652c(int * param_1)
 * Address ranges: 0043652c-0043654c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0043652c(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_004361f0((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043632c(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}

