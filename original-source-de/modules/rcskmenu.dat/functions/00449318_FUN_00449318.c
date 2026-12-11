/*
 * FUN_00449318 at 00449318
 * undefined __register FUN_00449318(int * param_1, uint * param_2)
 * Address ranges: 00449318-0044939c;004493a4-004493a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449318(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44932c;
  FUN_00403ee0((uint *)param_1[0x11],param_2);
  if (!(bool)in_ZF) {
    puStack_14 = (undefined1 *)0x449338;
    FUN_00403ba4(param_1 + 0x11,param_2);
    if (*(short *)((int)param_1 + 0xd2) == 0) {
      puStack_14 = (undefined1 *)0x449360;
      piVar1 = FUN_00425d80((int *)&LAB_00425ce4,'\x01',param_1);
      puStack_14 = (undefined1 *)0x44936d;
      FUN_00435cb8(piVar1,param_2);
      puStack_18 = &LAB_0044939d;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_00403088(piVar1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x4493a4;
      puStack_18 = (undefined1 *)0x44939c;
      FUN_00402eac(piVar1);
      return;
    }
    puStack_14 = (undefined1 *)0x449350;
    (*(code *)param_1[0x34])(param_1[0x35],param_1);
  }
  return;
}

