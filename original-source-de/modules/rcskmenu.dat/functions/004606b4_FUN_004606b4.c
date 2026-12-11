/*
 * FUN_004606b4 at 004606b4
 * undefined FUN_004606b4(void)
 * Address ranges: 004606b4-004606da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046069c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046069c (masked byte match, German edition seed) */

void FUN_004606b4(int *param_1,int param_2,char param_3)

{
  FUN_00429e34(param_1,param_2,param_3);
  if (((char)param_1[0x7e] != '\0') && (param_3 == '\x01')) {
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}

