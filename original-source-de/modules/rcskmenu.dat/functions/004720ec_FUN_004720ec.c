/*
 * FUN_004720ec at 004720ec
 * undefined __register FUN_004720ec(int param_1, int param_2)
 * Address ranges: 004720ec-00472253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004720ec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int local_8;
  
  local_10 = (undefined4 *)0x0;
  puStack_38 = (undefined1 *)0x47210d;
  local_8 = param_2;
  FUN_00404300((int)local_28,(int)&DAT_004584e0);
  puStack_3c = &LAB_00472254;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = &stack0xfffffffc;
  piVar1 = FUN_00458578((int *)&DAT_00458558,'\x01',extraout_ECX);
  if (piVar1 == (int *)0x0) {
    local_9 = 0;
  }
  else {
    FUN_004585d8((int)piVar1,
                 *(int *)(PTR_PTR_0047c80c +
                         (uint)*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x25) * 4));
    iVar2 = FUN_004589f4((int)piVar1,local_8);
    if (iVar2 < 0) {
      local_9 = 0;
    }
    else {
      FUN_0045b560(*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22),0x24);
      FUN_00472268(param_1,iVar2,(int *)&local_10);
      if (local_10 == (undefined4 *)0x0) {
        local_9 = 0;
        goto LAB_00472230;
      }
      FUN_00403ba4((int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0xc),local_10);
      FUN_00403be8(&local_24,(int)local_10);
      local_1c = *(undefined4 *)(param_1 + 0x334);
      local_20 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22);
      local_18 = local_8;
      local_14 = FUN_0045aa10(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80));
      FUN_00458a34((int)piVar1,iVar2,(int)local_28);
      local_9 = 1;
    }
    FUN_0045882c((int)piVar1,
                 *(int *)(PTR_PTR_0047c80c +
                         (uint)*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x25) * 4));
    FUN_00402eac(piVar1);
  }
LAB_00472230:
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &LAB_0047225b;
  puStack_3c = (undefined1 *)0x47224b;
  FUN_004043cc((int)local_28,(int)&DAT_004584e0);
  puStack_3c = (undefined1 *)0x472253;
  FUN_00403b50((int *)&local_10);
  return;
}

