/*
 * FUN_00429c04 at 00429c04
 * undefined FUN_00429c04(void)
 * Address ranges: 00429c04-00429c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e9f0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e9f0 (masked byte match, German edition seed) */

void FUN_00429c04(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)param_1[9]) {
    uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00427014);
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x60))(param_1,param_2);
    }
  }
  return;
}

