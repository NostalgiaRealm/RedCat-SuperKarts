/*
 * FUN_0042a430 at 0042a430
 * undefined __register FUN_0042a430(int * param_1, undefined4 param_2)
 * Address ranges: 0042a430-0042a45d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a430(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00403024(param_1,(int)&PTR_FUN_0043e61c);
    if ((char)uVar1 != '\0') {
      FUN_00443f10((int)param_1,param_2);
    }
  }
  return;
}

