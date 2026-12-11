/*
 * FUN_00438a08 at 00438a08
 * undefined FUN_00438a08(void)
 * Address ranges: 00438a08-00438a21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043608c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043608c (masked byte match, German edition seed) */

void FUN_00438a08(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[6] + 0x48) = param_2;
  }
  return;
}

