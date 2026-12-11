/*
 * FUN_00438a68 at 00438a68
 * undefined FUN_00438a68(void)
 * Address ranges: 00438a68-00438a85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004360ec (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004360ec (masked byte match, German edition seed) */

void FUN_00438a68(int *param_1,short param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_0043aa34((int *)param_1[6],param_2);
  }
  return;
}

