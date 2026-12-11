/*
 * FUN_00416a54 at 00416a54
 * undefined __register FUN_00416a54(int param_1, int * param_2, undefined4 * param_3)
 * Address ranges: 00416a54-00416aaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416a54(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x416a6a;
  FUN_00416830(param_1);
  puStack_1c = &LAB_00416ab0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[4];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[4] = (int)param_3;
    puStack_18 = &stack0xfffffffc;
    FUN_00403088(param_2,extraout_EDX,extraout_ECX);
    FUN_0041692c(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00416ab7;
  puStack_1c = (undefined1 *)0x416aaf;
  FUN_0041683c(param_1);
  return;
}

