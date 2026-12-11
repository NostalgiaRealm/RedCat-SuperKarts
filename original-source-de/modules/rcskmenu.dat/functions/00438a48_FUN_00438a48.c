/*
 * FUN_00438a48 at 00438a48
 * undefined FUN_00438a48(void)
 * Address ranges: 00438a48-00438a65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004360cc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004360cc (masked byte match, German edition seed) */

void FUN_00438a48(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    FUN_0043aa58((int *)param_1[6],param_2);
  }
  return;
}

