/*
 * FUN_004113ac at 004113ac
 * undefined FUN_004113ac(void)
 * Address ranges: 004113ac-004113c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004113ac (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004113ac (masked byte match, German edition seed) */

void FUN_004113ac(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x2a) != 0)) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  return;
}

