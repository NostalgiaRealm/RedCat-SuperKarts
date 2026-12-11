/*
 * FUN_0044d1f4 at 0044d1f4
 * undefined FUN_0044d1f4(void)
 * Address ranges: 0044d1f4-0044d226
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044dea8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044dea8 (masked byte match, German edition seed) */

void FUN_0044d1f4(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((char)param_1[2] == '\0') {
    piVar1 = (int *)(**(code **)*param_1)(param_1,param_2);
    FUN_00402eac(piVar1);
    (**(code **)(*param_1 + 4))(param_1,param_2,0);
  }
  FUN_0040f550((int *)param_1[1],param_2);
  return;
}

