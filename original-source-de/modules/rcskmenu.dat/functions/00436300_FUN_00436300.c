/*
 * FUN_00436300 at 00436300
 * undefined __register FUN_00436300(int * param_1, HIMAGELIST param_2)
 * Address ranges: 00436300-0043632a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436300(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00436390(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_004362c8((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}

