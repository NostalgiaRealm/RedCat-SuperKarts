/*
 * FUN_00423650 at 00423650
 * undefined FUN_00423650(void)
 * Address ranges: 00423650-00423688
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004237a0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004237a0 (masked byte match, German edition seed) */

void FUN_00423650(int *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0042361c((int)param_1);
  if (param_2 != (char)uVar1) {
    if (param_2 == '\0') {
      param_1[0x10] = param_1[0x10] | 0x40;
    }
    else {
      param_1[0x10] = param_1[0x10] & 0xffffffbf;
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}

