/*
 * FUN_00438a24 at 00438a24
 * undefined FUN_00438a24(void)
 * Address ranges: 00438a24-00438a44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004360a8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004360a8 (masked byte match, German edition seed) */

void FUN_00438a24(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    FUN_00403ba4((int *)(param_1[6] + 0x4c),param_2);
  }
  return;
}

