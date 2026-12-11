/*
 * FUN_0043b1d8 at 0043b1d8
 * undefined __register FUN_0043b1d8(int * param_1, int * param_2)
 * Address ranges: 0043b1d8-0043b24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043b1d8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00435314);
  if ((char)uVar1 == '\0') {
    FUN_0040fd8c(param_1,param_2);
  }
  else {
    FUN_00435c08(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x2d)));
    FUN_00435c60(param_2,param_1[0x12]);
    FUN_00435cb8(param_2,(uint *)param_1[0x13]);
    FUN_00435d20(param_2,param_1[0xd]);
    FUN_00435b48(param_2,(uint *)param_1[9]);
    FUN_00435dd4(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x32)));
    (**(code **)(*param_2 + 0x34))();
  }
  return;
}

