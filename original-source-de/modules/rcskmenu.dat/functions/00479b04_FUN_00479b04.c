/*
 * FUN_00479b04 at 00479b04
 * undefined __register FUN_00479b04(void)
 * Address ranges: 00479b04-00479b8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00479b04(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  puStack_c = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puStack_10 = &LAB_00479b8c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 != '\x02') {
    cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
    if (cVar1 != '\x01') goto LAB_00479b67;
  }
  FUN_00403e1c((int *)&local_8,*(undefined4 **)PTR_DAT_0047c69c,(undefined4 *)"race.ini");
  FUN_0045a60c(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80),local_8);
LAB_00479b67:
  FUN_0045c6dc(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_00479b93;
  puStack_10 = (undefined1 *)0x479b8b;
  FUN_00403b50((int *)&local_8);
  return;
}

