/*
 * entry at 0047a968
 * undefined __register entry(void)
 * Address ranges: 0047a968-0047aa4b;0047aa56-0047aa8d;0047aa95-0047aa9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void entry(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x47a97b;
  FUN_004061d4(&LAB_0047a4f0);
  puStack_24 = &LAB_0047aa8e;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  puStack_30 = &LAB_0047aa4c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  puStack_20 = &stack0xfffffffc;
  FUN_0044e79c(0x47a1c8,extraout_EDX,extraout_ECX);
  FUN_00448ad4();
  FUN_004486f0(*(int *)PTR_DAT_0047c874,(uint *)"Redcat Super Karts");
  FUN_00403b50((int *)(*(int *)PTR_DAT_0047c874 + 0x40));
  FUN_00448aec(*(int *)PTR_DAT_0047c874,(int)&PTR_FUN_0045ad14,(undefined4 *)PTR_DAT_0047c678);
  uVar1 = FUN_0047a2b4();
  if ((char)uVar1 != '\x01') {
    FUN_00448c20();
    *in_FS_OFFSET = uStack_34;
    puStack_2c = (undefined1 *)0x47aa07;
    FUN_004036a4();
                    /* WARNING: Subroutine does not return */
    FUN_004039fc();
  }
  FUN_0047a408(uVar1,extraout_EDX_00);
  FUN_0047a264();
  DAT_0047e5b8 = (int *)FUN_004795d4((int)&LAB_004795cc,'\x01');
  FUN_00448b6c(*(int *)PTR_DAT_0047c874);
  FUN_0044f2ec();
  FUN_0044e7c8(0x47a1c8);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  puStack_20 = (undefined1 *)0x47aa95;
  if (*(int *)PTR_DAT_0047c678 != 0) {
    puStack_24 = (undefined1 *)0x47aa79;
    FUN_00402eac(*(int **)PTR_DAT_0047c678);
  }
  puStack_24 = (undefined1 *)0x47aa83;
  FUN_00402eac(DAT_0047e5b8);
  puStack_24 = (undefined1 *)0x47aa8d;
  FUN_0044e30c(&DAT_0044e020);
  return;
}

