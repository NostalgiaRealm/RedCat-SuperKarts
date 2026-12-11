/*
 * FUN_004676e0 at 004676e0
 * undefined FUN_004676e0(void)
 * Address ranges: 004676e0-00467713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004676b4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004676b4 (masked byte match, German edition seed) */

void FUN_004676e0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00464948);
  if (((char)uVar1 != '\0') && (param_1 == (int *)param_2[0x7d])) {
    FUN_0046768c(param_1,param_2);
  }
  FUN_00430608((int)param_1);
  return;
}

