/*
 * FUN_00429518 at 00429518
 * undefined __register FUN_00429518(int * param_1)
 * Address ranges: 00429518-0042959c;004295a4-004295bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429518(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x16] == 0) {
    puStack_10 = (undefined1 *)0x429531;
    FUN_00418730();
  }
  else {
    if (param_1[0x17] == 0) {
      puStack_10 = (undefined1 *)0x429549;
      piVar1 = (int *)FUN_0040fa70(DAT_0047d794);
      puStack_14 = &LAB_0042959d;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < piVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_00429384();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x44))((int *)param_1[0x16],param_1 + 0x18);
      param_1[0x17] = iVar2;
      FUN_0040f504(piVar1,(int)param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x4295a4;
      puStack_14 = (undefined1 *)0x42959c;
      FUN_0040fad4(DAT_0047d794);
      return;
    }
    puStack_10 = (undefined1 *)0x4295b2;
    FUN_00418734(param_1,param_1[0x17]);
    puStack_10 = (undefined1 *)0x4295ba;
    FUN_0042960c((int)param_1);
  }
  return;
}

