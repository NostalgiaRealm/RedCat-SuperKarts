/*
 * FUN_0042a640 at 0042a640
 * undefined FUN_0042a640(void)
 * Address ranges: 0042a640-0042a6d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043f42c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043f42c (masked byte match, German edition seed) */

void FUN_0042a640(int *param_1,uint *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  uint *puStack_c;
  uint *puStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_20 = &LAB_0042a6d6;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar3 = &stack0xfffffffc;
  puStack_8 = param_2;
  if (((*(byte *)(param_1 + 0x10) & 0x20) != 0) &&
     (uVar5 = (*(byte *)(param_1 + 8) & 1) == 0, puVar3 = &stack0xfffffffc, (bool)uVar5)) {
    FUN_0042a860((int)param_1,(int *)&puStack_c);
    FUN_00403ee0((uint *)param_1[2],puStack_c);
    puVar3 = puStack_1c;
    if ((bool)uVar5) {
      piVar1 = (int *)param_1[1];
      if (piVar1 != (int *)0x0) {
        uVar4 = FUN_00403024(piVar1,(int)&PTR_FUN_00426a9c);
        if (((char)uVar4 != '\0') && (puVar3 = puStack_1c, (*(byte *)(piVar1 + 8) & 1) != 0))
        goto LAB_0042a6a2;
      }
      bVar2 = true;
      goto LAB_0042a6a8;
    }
  }
LAB_0042a6a2:
  puStack_1c = puVar3;
  bVar2 = false;
LAB_0042a6a8:
  FUN_00414cdc(param_1,puStack_8);
  if (bVar2) {
    FUN_0042a890((int)param_1,puStack_8);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0042a6dd;
  puStack_20 = (undefined1 *)0x42a6d5;
  FUN_00403b50((int *)&puStack_c);
  return;
}

