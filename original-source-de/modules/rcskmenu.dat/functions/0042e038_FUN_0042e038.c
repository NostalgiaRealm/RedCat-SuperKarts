/*
 * FUN_0042e038 at 0042e038
 * undefined __register FUN_0042e038(int * param_1)
 * Address ranges: 0042e038-0042e075
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042e038(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[9], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if ((char)piVar1[0x5a] == '\0') {
      return;
    }
  }
  uVar2 = FUN_00403024(piVar3,(int)&PTR_FUN_0043e61c);
  if (((char)uVar2 == '\0') && (piVar3[0x59] == 0)) {
    return;
  }
  FUN_0042df3c(param_1);
  return;
}

