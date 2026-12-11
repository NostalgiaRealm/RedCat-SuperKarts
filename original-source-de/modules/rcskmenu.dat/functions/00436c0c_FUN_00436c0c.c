/*
 * FUN_00436c0c at 00436c0c
 * undefined __register FUN_00436c0c(int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00436c0c-00436c25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436c0c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[0xd]) {
    *(char *)(param_1 + 0xd) = (char)param_2;
    FUN_00403088(param_1,param_2,param_3);
  }
  return;
}

