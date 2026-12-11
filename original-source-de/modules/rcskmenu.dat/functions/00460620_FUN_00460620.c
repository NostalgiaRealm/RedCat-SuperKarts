/*
 * FUN_00460620 at 00460620
 * undefined FUN_00460620(void)
 * Address ranges: 00460620-00460650
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00460608 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00460608 (masked byte match, German edition seed) */

void FUN_00460620(int *param_1,int *param_2)

{
  bool bVar1;
  
  FUN_0042d9fc(param_1,param_2);
  bVar1 = FUN_00460654((int)param_1);
  if ((!bVar1) && ((char)param_1[0x7e] != '\0')) {
    param_2[2] = param_2[2] | 0x20;
    param_2[1] = param_2[1] & 0xfdffffff;
  }
  return;
}

