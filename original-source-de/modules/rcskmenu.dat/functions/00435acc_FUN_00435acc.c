/*
 * FUN_00435acc at 00435acc
 * undefined FUN_00435acc(void)
 * Address ranges: 00435acc-00435b45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00426944 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00426944 (masked byte match, German edition seed) */

void FUN_00435acc(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00435314);
  if ((char)uVar1 == '\0') {
    FUN_0040fd8c(param_1,param_2);
  }
  else {
    FUN_00435b48(param_2,(uint *)param_1[0x15]);
    FUN_00435bb0(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0x16]));
    FUN_00435c08(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x59)));
    FUN_00435c60(param_2,param_1[0x17]);
    FUN_00435cb8(param_2,(uint *)param_1[0x18]);
    FUN_00435d20(param_2,param_1[0x19]);
    FUN_00435d78(param_2,CONCAT22(extraout_var,(short)param_1[0x1a]));
    FUN_00435dd4(param_2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x6a)));
  }
  return;
}

