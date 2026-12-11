/*
 * FUN_00476584 at 00476584
 * undefined __register FUN_00476584(int * param_1)
 * Address ranges: 00476584-00476695
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00476584(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  uint *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (uint *)0x0;
  puStack_24 = &LAB_00476696;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar3 = FUN_00457c44(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
  if (iVar3 < 0) {
    FUN_0045b45c(0x34,(int *)&local_c);
    puVar2 = local_c;
    FUN_0045b484(0x15,(int *)&local_10);
    FUN_00460e38(local_10,puVar2,4);
  }
  else {
    FUN_004766ac(param_1,iVar3,(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0045aa8c(param_1[0xea]);
      FUN_00403ba4((int *)(param_1[0xea] + 0xc),local_8);
      FUN_00475b38((int)param_1,extraout_EDX,extraout_ECX);
      FUN_004578e8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar3);
      FUN_00457b28(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
      piVar1 = (int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98) + 8);
      *piVar1 = *piVar1 + 1;
      *(undefined1 *)(param_1 + 0xeb) = 1;
      *(int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x14) = iVar3;
      *(undefined1 *)(param_1 + 0xb5) = 8;
      FUN_00445308(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_0047669d;
  puStack_24 = (undefined1 *)0x476695;
  FUN_00403b74((int *)&local_10,3);
  return;
}

