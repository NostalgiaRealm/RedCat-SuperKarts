/*
 * FUN_00479a6c at 00479a6c
 * undefined __register FUN_00479a6c(void)
 * Address ranges: 00479a6c-00479ae4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00479a6c(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  puStack_c = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puStack_10 = &LAB_00479ae5;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 != '\x04') {
    cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
    if (cVar1 != '\x03') goto LAB_00479acf;
  }
  FUN_00403e1c((int *)&local_8,*(undefined4 **)PTR_DAT_0047c69c,(undefined4 *)"race.ini");
  FUN_0045a3f8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80),local_8);
LAB_00479acf:
  *in_FS_OFFSET = uStack_14;
  puStack_c = &LAB_00479aec;
  puStack_10 = (undefined1 *)0x479ae4;
  FUN_00403b50((int *)&local_8);
  return;
}

