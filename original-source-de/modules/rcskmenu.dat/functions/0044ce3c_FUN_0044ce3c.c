/*
 * FUN_0044ce3c at 0044ce3c
 * undefined __register FUN_0044ce3c(int param_1, int param_2, undefined * param_3)
 * Address ranges: 0044ce3c-0044cec9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044ce3c(int param_1,int param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  puStack_18 = &LAB_0044cee7;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x44ce61;
  local_8 = param_1;
  FUN_0044cd14(param_1,param_2,param_3);
  puStack_20 = (undefined1 *)0x44ce69;
  FUN_0044cca0(local_8);
  bVar2 = true;
  puStack_24 = &LAB_0044ceca;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_00402ae4(*(int **)(local_8 + 0xc),(int *)&DAT_0047bae8,4);
  if (!bVar2) {
    FUN_0044cb0c(DAT_0047d860,5,(int *)&local_c);
    piVar1 = FUN_0040ac64((int *)&DAT_0044c9f0,'\x01',local_c);
    FUN_00403604(piVar1);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_0044ced1;
  puStack_24 = (undefined1 *)0x44cec9;
  FUN_0044cef4(local_8);
  return;
}

