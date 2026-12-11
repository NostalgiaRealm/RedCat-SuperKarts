/*
 * FUN_0042a778 at 0042a778
 * undefined __register FUN_0042a778(int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 0042a778-0042a7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a778(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (*(char *)((int)param_1 + 0x47) != (char)param_2) {
    FUN_00403088(param_1,param_2,param_3);
    *(char *)((int)param_1 + 0x47) = (char)param_2;
    FUN_0042b804((int)param_1,0xb00b,param_2 & 0xff,0);
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}

