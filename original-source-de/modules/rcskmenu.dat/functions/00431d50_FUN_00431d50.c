/*
 * FUN_00431d50 at 00431d50
 * undefined FUN_00431d50(void)
 * Address ranges: 00431d50-00431dda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00446b3c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00446b3c (masked byte match, German edition seed) */

void FUN_00431d50(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_c;
  undefined *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  puStack_18 = &LAB_00431ddb;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x7e] == '\0') {
    FUN_0042a860((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_00418514((int *)param_1[0x7c],puStack_8);
    FUN_0042a0c4(param_1,LVar1 + 6);
    FUN_0042a860((int)param_1,(int *)&puStack_c);
    LVar1 = FUN_00418530((int *)param_1[0x7c],puStack_c);
    FUN_0042a0e4(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00431de2;
  puStack_18 = (undefined1 *)0x431dda;
  FUN_00403b74((int *)&puStack_c,2);
  return;
}

