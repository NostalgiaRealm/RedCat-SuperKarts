/*
 * FUN_00428100 at 00428100
 * undefined __register FUN_00428100(int param_1, int * param_2)
 * Address ranges: 00428100-00428128
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00428100(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00427f24(param_1,(int)param_2);
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00425f18);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x38) = param_2[0xe];
  }
  return;
}

