/*
 * FUN_004606dc at 004606dc
 * undefined FUN_004606dc(void)
 * Address ranges: 004606dc-00460717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004606c4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004606c4 (masked byte match, German edition seed) */

void FUN_004606dc(int *param_1,int *param_2)

{
  if (((*param_2 == 0x47) && (param_2[2] != 0)) && ((char)param_1[0x7e] != '\0')) {
    (**(code **)(*param_1 + 0x74))();
  }
  if (*(short *)((int)param_1 + 0x202) != 0) {
    (*(code *)param_1[0x80])(param_1[0x81],param_2);
  }
  return;
}

