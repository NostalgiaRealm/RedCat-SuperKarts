/*
 * FUN_004797b4 at 004797b4
 * undefined __register FUN_004797b4(void)
 * Address ranges: 004797b4-00479a12;00479a33-00479a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004797b4(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  puStack_18 = &LAB_00479a13;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  DAT_0047e598 = FUN_00474c88((int *)&PTR_FUN_00474958,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  DAT_0047e59c = FUN_00473ec4((int *)&PTR_FUN_00473b10,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  DAT_0047e5a0 = FUN_0046f588((int *)&PTR_FUN_0046f148,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  DAT_0047e5a4 = FUN_00471c9c((int *)&PTR_FUN_00471928,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  piVar1 = FUN_0046aebc((int *)&PTR_FUN_0046a964,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  *(int **)PTR_DAT_0047c8d8 = piVar1;
  DAT_0047e5a8 = FUN_00475824((int *)&PTR_FUN_00475268,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  DAT_0047e5ac = FUN_0045d42c((int *)&DAT_004782cc,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  DAT_0047e5b0 = FUN_00476d6c((int *)&PTR_FUN_004768dc,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  (**(code **)(*DAT_0047e598 + 0xe0))();
  (**(code **)(*DAT_0047e59c + 0xe0))();
  (**(code **)(*DAT_0047e5a0 + 0xe0))();
  (**(code **)(*DAT_0047e5a4 + 0xe0))();
  (**(code **)(**(int **)PTR_DAT_0047c8d8 + 0xe0))();
  (**(code **)(*DAT_0047e5a8 + 0xe0))();
  (**(code **)(*DAT_0047e5ac + 0xe0))();
  (**(code **)(*DAT_0047e5b0 + 0xe0))();
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX,extraout_ECX);
  FUN_00454f34((int)piVar1,(int)DAT_0047e598);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_00,extraout_ECX_00);
  FUN_00454f34((int)piVar1,(int)DAT_0047e59c);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_01,extraout_ECX_01);
  FUN_00454f34((int)piVar1,(int)DAT_0047e5a0);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_02,extraout_ECX_02);
  FUN_00454f34((int)piVar1,(int)DAT_0047e5a4);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_03,extraout_ECX_03);
  FUN_00454f34((int)piVar1,*(int *)PTR_DAT_0047c8d8);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_04,extraout_ECX_04);
  FUN_00454f34((int)piVar1,(int)DAT_0047e5a8);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_05,extraout_ECX_05);
  FUN_00454f34((int)piVar1,(int)DAT_0047e5ac);
  piVar1 = FUN_00454f14(&DAT_00454e90,extraout_EDX_06,extraout_ECX_06);
  FUN_00454f34((int)piVar1,(int)DAT_0047e5b0);
  *in_FS_OFFSET = uStack_1c;
  return;
}

