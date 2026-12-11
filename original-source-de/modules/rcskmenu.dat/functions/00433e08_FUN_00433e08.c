/*
 * FUN_00433e08 at 00433e08
 * undefined FUN_00433e08(void)
 * Address ranges: 00433e08-00433e31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00448bf4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00448bf4 (masked byte match, German edition seed) */

void FUN_00433e08(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) && (param_2 != 0)) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x48))) {
    uVar1 = FUN_004029bc();
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  return;
}

