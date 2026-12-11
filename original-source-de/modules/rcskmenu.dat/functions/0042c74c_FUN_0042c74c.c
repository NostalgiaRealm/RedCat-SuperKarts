/*
 * FUN_0042c74c at 0042c74c
 * uint __register FUN_0042c74c(int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 0042c74c-0042c78a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_0042c74c(int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00403088(param_1,param_2,param_3);
  if (cVar1 != '\0') {
    if ((param_2 & 2) == 2) {
      param_2 = param_2 & 0xfffffffd;
    }
    else if ((param_2 & 1) != 1) {
      param_2 = param_2 | 2;
    }
  }
  uVar2 = FUN_0042c78c((int)param_1);
  return param_2 | uVar2;
}

