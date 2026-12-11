/*
 * FUN_0043cf0c at 0043cf0c
 * undefined __register FUN_0043cf0c(int * param_1, int param_2)
 * Address ranges: 0043cf0c-0043cf31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043cf0c(int *param_1,int param_2)

{
  HWND pHVar1;
  
  if (param_1[2] == 0) {
    pHVar1 = FUN_0043fe84();
    param_1[4] = (int)pHVar1;
  }
  FUN_0040f504(param_1,param_2);
  return;
}

