/*
 * FUN_00431b84 at 00431b84
 * undefined FUN_00431b84(void)
 * Address ranges: 00431b84-00431bbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00446970 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00446970 (masked byte match, German edition seed) */

void FUN_00431b84(int *param_1,int *param_2)

{
  FUN_0042d9fc(param_1,param_2);
  param_2[1] = -0x7f800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_0047d758 != '\0') {
    param_2[2] = 0x80;
  }
  FUN_0042d994(param_1,(uint *)(param_2 + 2));
  return;
}

