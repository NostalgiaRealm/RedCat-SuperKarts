/*
 * FUN_00467b48 at 00467b48
 * undefined __register FUN_00467b48(int * param_1, int param_2)
 * Address ranges: 00467b48-00467b88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00467b48(int *param_1,int param_2)

{
  int *piVar1;
  int aiStack_10 [2];
  
  FUN_0042bc18(param_1,param_2);
  FUN_00406c20(*(undefined4 *)(param_2 + 8),aiStack_10);
  piVar1 = (int *)FUN_00467ab8(param_1,aiStack_10);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x20d) == '\0')) {
    FUN_0042aea4(piVar1,'\0',-1);
  }
  return;
}

