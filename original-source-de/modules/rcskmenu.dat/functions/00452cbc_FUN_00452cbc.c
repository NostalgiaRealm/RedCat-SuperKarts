/*
 * FUN_00452cbc at 00452cbc
 * undefined FUN_00452cbc(void)
 * Address ranges: 00452cbc-00452cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00452ccc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00452ccc (masked byte match, German edition seed) */

void FUN_00452cbc(int param_1,int param_2,uint param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_18 = &LAB_00452d00;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00414028(param_2,(int *)&puStack_8,param_3);
  FUN_00403ba4((int *)(param_1 + 0xc),puStack_8);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00452d07;
  puStack_18 = (undefined1 *)0x452cff;
  FUN_00403b50((int *)&puStack_8);
  return;
}

