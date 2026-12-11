/*
 * FUN_00433a8c at 00433a8c
 * undefined FUN_00433a8c(void)
 * Address ranges: 00433a8c-00433ac5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00448878 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00448878 (masked byte match, German edition seed) */

void FUN_00433a8c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00432adc(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == *(int **)(param_1 + 0x38)) {
      piVar1[1] = 0;
    }
    else {
      FUN_00433ac8(param_1,piVar1);
    }
    *(undefined1 *)(param_2 + 0x8c) = 0;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
  }
  return;
}

