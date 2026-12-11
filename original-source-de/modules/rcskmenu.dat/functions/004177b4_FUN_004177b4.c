/*
 * FUN_004177b4 at 004177b4
 * undefined FUN_004177b4(void)
 * Address ranges: 004177b4-00417835;0041785a-00417869
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004177b4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4177cf;
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00415e78);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x4177df;
    FUN_00416f74((int)param_1);
    puStack_18 = &LAB_00417853;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x4177f7;
    puStack_14 = &stack0xfffffffc;
    FUN_00416f74((int)param_2);
    puStack_24 = &LAB_00417836;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00416a54(DAT_0047d6a8,param_1,(undefined4 *)param_2[4]);
    FUN_0041799c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[6]),extraout_ECX);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &LAB_0041783d;
    puStack_24 = (undefined1 *)0x417835;
    FUN_00416f84((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x417865;
  FUN_0040fca8(param_1,param_2);
  return;
}

