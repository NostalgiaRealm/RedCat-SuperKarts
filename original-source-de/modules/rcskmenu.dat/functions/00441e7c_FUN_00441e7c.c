/*
 * FUN_00441e7c at 00441e7c
 * undefined FUN_00441e7c(void)
 * Address ranges: 00441e7c-00441ee1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042b68c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042b68c (masked byte match, German edition seed) */

void FUN_00441e7c(int param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_0042bac0(param_1,param_2);
  (**(code **)(*param_2 + 4))
            (param_2,"PixelsPerInch",
             CONCAT31((int3)((uint)extraout_ECX >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1,
             &LAB_00441f80,param_1,0,0);
  (**(code **)(*param_2 + 4))
            (param_2,"TextHeight",
             CONCAT31((int3)((uint)extraout_ECX_00 >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1,
             &LAB_00441f64,param_1,&LAB_00441f4c,param_1);
  (**(code **)(*param_2 + 4))(param_2,"IgnoreFontProperty",0,0,0,&LAB_00441f2c,param_1);
  return;
}

