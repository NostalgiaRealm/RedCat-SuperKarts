/*
 * FUN_00431f30 at 00431f30
 * undefined __register FUN_00431f30(int param_1, undefined4 param_2, undefined * param_3, LPRECT param_4)
 * Address ranges: 00431f30-00431f88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00431f30(int param_1,undefined4 param_2,undefined *param_3,LPRECT param_4)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  int cchText;
  LPRECT lprc;
  
  FUN_0040ebe8(0,0,param_2,&param_4->left,0);
  uVar1 = FUN_0042c78c(param_1);
  uVar1 = uVar1 | 0xc10;
  cchText = -1;
  lprc = param_4;
  lpchText = FUN_00403f94(param_3);
  hdc = (HDC)FUN_004186b4(*(int **)(param_1 + 0x1f0));
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  param_4->right = param_4->right + 6;
  param_4->bottom = param_4->bottom + 2;
  return;
}

