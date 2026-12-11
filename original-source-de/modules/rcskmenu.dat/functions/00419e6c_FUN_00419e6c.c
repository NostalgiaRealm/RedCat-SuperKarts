/*
 * FUN_00419e6c at 00419e6c
 * undefined FUN_00419e6c(void)
 * Address ranges: 00419e6c-00419eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041a14c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041a14c (masked byte match, German edition seed) */

void FUN_00419e6c(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  undefined1 *puStackY_14;
  
  puStackY_14 = (undefined1 *)0x419e83;
  piVar1 = FUN_00411ab8((int *)&PTR_FUN_0040e4bc,'\x01',param_2,0x20);
  puStackY_14 = &LAB_00419eb4;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x50))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  puStackY_14 = (undefined1 *)0x419eb3;
  FUN_00402eac(piVar1);
  return;
}

