/*
 * FUN_004775c8 at 004775c8
 * undefined __register FUN_004775c8(int param_1, undefined4 * param_2, undefined4 param_3)
 * Address ranges: 004775c8-0047768b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004775c8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *local_10;
  uint *local_c;
  undefined4 *local_8;
  
  local_c = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  puStack_20 = (undefined1 *)0x4775e3;
  local_8 = param_2;
  FUN_00403f84((int)param_2);
  puStack_24 = &LAB_0047768c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_00407f60(param_3,(int *)&local_10);
  FUN_00403e1c((int *)&local_c,local_8,local_10);
  iVar1 = FUN_0042d8a0(param_1);
  if ((0 < iVar1) && (iVar1 = FUN_0042d8a0(param_1), -1 < iVar1 + -1)) {
    iVar5 = 0;
    uVar6 = true;
    do {
      iVar2 = FUN_0042d864(param_1,iVar5);
      FUN_00403ee0(*(uint **)(iVar2 + 8),local_c);
      if ((bool)uVar6) {
        piVar3 = (int *)FUN_0042d864(param_1,iVar5);
        uVar4 = FUN_00403024(piVar3,(int)&PTR_FUN_004200dc);
        if ((char)uVar4 != '\0') {
          piVar3 = (int *)FUN_0042d864(param_1,iVar5);
          FUN_0040303c(piVar3,(int)&PTR_FUN_004200dc);
          break;
        }
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
      uVar6 = iVar1 == 0;
    } while (!(bool)uVar6);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_00477693;
  puStack_24 = (undefined1 *)0x47768b;
  FUN_00403b74((int *)&local_10,3);
  return;
}

