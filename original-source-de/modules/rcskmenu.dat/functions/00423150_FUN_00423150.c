/*
 * FUN_00423150 at 00423150
 * undefined FUN_00423150(void)
 * Address ranges: 00423150-004231c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004232a0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004232a0 (masked byte match, German edition seed) */

void FUN_00423150(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_1c = &LAB_004231c2;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0042a860((int)param_1,&iStack_8);
  cVar1 = FUN_0044003c(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),iStack_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      FUN_00430e88(param_1);
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_004231ac;
    }
  }
  FUN_0042fe60((int)param_1,param_2);
LAB_004231ac:
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_004231c9;
  puStack_1c = (undefined1 *)0x4231c1;
  FUN_00403b50(&iStack_8);
  return;
}

