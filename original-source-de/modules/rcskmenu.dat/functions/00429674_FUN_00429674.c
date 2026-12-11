/*
 * FUN_00429674 at 00429674
 * undefined FUN_00429674(void)
 * Address ranges: 00429674-004296bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e460 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e460 (masked byte match, German edition seed) */

void FUN_00429674(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = FUN_00403024(param_2,(int)&PTR_FUN_0042631c);
  if ((char)uVar2 != '\0') {
    param_2[2] = param_1[2];
    param_2[3] = param_1[3];
    param_2[4] = param_1[4];
    iVar1 = param_1[2];
    param_2[2] = iVar1;
    FUN_00403088(param_2,iVar1,extraout_ECX);
    return;
  }
  FUN_0040fd8c(param_1,param_2);
  return;
}

