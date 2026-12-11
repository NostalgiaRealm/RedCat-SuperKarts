/*
 * FUN_004454d8 at 004454d8
 * undefined FUN_004454d8(void)
 * Address ranges: 004454d8-00445545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042ece8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042ece8 (masked byte match, German edition seed) */

void FUN_004454d8(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_14 = &LAB_00445546;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x216) != '\0') goto LAB_00445530;
  puVar1 = &stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x47) == '\0') {
LAB_00445508:
    puStack_10 = puVar1;
    FUN_00405438((undefined4 *)PTR_PTR_0047c944,(int *)&puStack_8);
    piVar3 = FUN_0040ac64((int *)&DAT_0040de0c,'\x01',puStack_8);
    FUN_00403604(piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x4c))();
    puVar1 = puStack_10;
    if (cVar2 == '\0') goto LAB_00445508;
  }
  FUN_00443e5c(param_1);
LAB_00445530:
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0044554d;
  puStack_14 = (undefined1 *)0x445545;
  FUN_00403b50((int *)&puStack_8);
  return;
}

