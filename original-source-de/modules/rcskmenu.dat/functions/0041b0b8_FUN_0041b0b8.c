/*
 * FUN_0041b0b8 at 0041b0b8
 * undefined FUN_0041b0b8(void)
 * Address ranges: 0041b0b8-0041b125
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041b398 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041b398 (masked byte match, German edition seed) */

void FUN_0041b0b8(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_c;
  uint *puStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_c = (undefined *)0x0;
  uVar2 = 1;
  puStack_20 = &LAB_0041b126;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = param_1[9];
  FUN_00408230(param_2,&puStack_c);
  FUN_0040b794(puStack_c,(int *)&puStack_8);
  FUN_00403ee0(puStack_8,(uint *)&DAT_0041b13c);
  if ((bool)uVar2) {
    *(undefined1 *)(param_1 + 9) = 0;
  }
  FUN_00419ef4(param_1,param_2);
  *(char *)(param_1 + 9) = (char)iVar1;
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0041b12d;
  puStack_20 = (undefined1 *)0x41b125;
  FUN_00403b74((int *)&puStack_c,2);
  return;
}

