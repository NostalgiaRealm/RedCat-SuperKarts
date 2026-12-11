/*
 * FUN_00448aec at 00448aec
 * undefined __register FUN_00448aec(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 00448aec-00448b29;00448b40-00448b68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00448aec(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x448aff;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  puStack_1c = &LAB_00448b2a;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_1);
  *in_FS_OFFSET = uStack_20;
  if (*(int *)(param_1 + 0x38) == 0) {
    puStack_18 = (undefined1 *)0x448b53;
    uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_0043e900);
    if ((char)uVar2 != '\0') {
      puStack_18 = (undefined1 *)0x448b60;
      FUN_00430914(piVar1);
      *(int **)(param_1 + 0x38) = piVar1;
    }
  }
  return;
}

