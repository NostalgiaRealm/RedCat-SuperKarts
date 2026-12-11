/*
 * FUN_004355b4 at 004355b4
 * undefined FUN_004355b4(void)
 * Address ranges: 004355b4-004355dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042642c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042642c (masked byte match, German edition seed) */

void FUN_004355b4(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_0043523c);
    if ((char)uVar1 != '\0') {
      FUN_0043558c(param_1,(int)param_2);
    }
  }
  return;
}

