/*
 * FUN_00429880 at 00429880
 * undefined FUN_00429880(void)
 * Address ranges: 00429880-004298e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e66c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e66c (masked byte match, German edition seed) */

void FUN_00429880(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  uint *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_14 = &LAB_004298e7;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar2 = FUN_0043598c(param_1);
  if (cVar2 != '\0') {
    FUN_0042a860(*(int *)(param_1 + 0x18),(int *)&puStack_8);
    puVar1 = puStack_8;
    iVar3 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    FUN_00403ee0(puVar1,*(uint **)(iVar3 + 0x54));
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_004298ee;
  puStack_14 = (undefined1 *)0x4298e6;
  FUN_00403b50((int *)&puStack_8);
  return;
}

