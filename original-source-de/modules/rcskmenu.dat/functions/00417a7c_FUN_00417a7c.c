/*
 * FUN_00417a7c at 00417a7c
 * undefined FUN_00417a7c(void)
 * Address ranges: 00417a7c-00417aee;00417b13-00417b22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00417a7c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x417a97;
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00415f78);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x417aa3;
    FUN_00416f74((int)param_1);
    puStack_18 = &LAB_00417b0c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x417abb;
    puStack_14 = &stack0xfffffffc;
    FUN_00416f74((int)param_2);
    puStack_24 = &LAB_00417aef;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00416a54(DAT_0047d6ac,param_1,(undefined4 *)param_2[4]);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &LAB_00417af6;
    puStack_24 = (undefined1 *)0x417aee;
    FUN_00416f84((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x417b1e;
  FUN_0040fca8(param_1,param_2);
  return;
}

