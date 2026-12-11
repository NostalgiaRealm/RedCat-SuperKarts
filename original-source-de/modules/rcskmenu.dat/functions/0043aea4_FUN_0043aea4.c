/*
 * FUN_0043aea4 at 0043aea4
 * undefined FUN_0043aea4(void)
 * Address ranges: 0043aea4-0043aed4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00438528 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00438528 (masked byte match, German edition seed) */

void FUN_0043aea4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1[0x10] == 0) {
    piVar1 = FUN_0041c510((int *)&PTR_FUN_00416580,'\x01',param_3);
    param_1[0x10] = (int)piVar1;
  }
  (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10],param_2);
  (**(code **)(*param_1 + 0x38))(param_1,1);
  return;
}

