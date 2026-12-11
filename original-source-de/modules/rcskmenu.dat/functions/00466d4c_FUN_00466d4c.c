/*
 * FUN_00466d4c at 00466d4c
 * undefined __register FUN_00466d4c(int * param_1, int * param_2)
 * Address ranges: 00466d4c-00466d7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466d4c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0042cc68(param_1,param_2);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_00464f00);
  if ((char)uVar2 != '\0') {
    FUN_00466da8(param_1,piVar1);
  }
  return;
}

