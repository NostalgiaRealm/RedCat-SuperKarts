/*
 * FUN_004401e4 at 004401e4
 * undefined FUN_004401e4(void)
 * Address ranges: 004401e4-00440232
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004299f4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004299f4 (masked byte match, German edition seed) */

void FUN_004401e4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_0043d604);
  if ((char)uVar1 == '\0') {
    FUN_0040fca8(param_1,param_2);
  }
  else {
    FUN_00440aac((int)param_1,(char)param_2[7]);
    FUN_00440a8c((int)param_1,param_2[4]);
    FUN_0044093c((int)param_1,param_2[3]);
    *(short *)(param_1 + 2) = (short)param_2[2];
  }
  return;
}

