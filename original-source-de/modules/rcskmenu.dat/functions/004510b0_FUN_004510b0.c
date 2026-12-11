/*
 * FUN_004510b0 at 004510b0
 * undefined __register FUN_004510b0(int * param_1, int param_2, undefined4 param_3)
 * Address ranges: 004510b0-00451140
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004510b0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x41c) == '\0') {
    FUN_00450db0(param_1,param_2,param_3);
  }
  else {
    FUN_00450898(param_1,*(int *)(param_2 + 0x47c),*(undefined4 *)(param_2 + 0x428),'\0',
                 (char)param_3,(undefined4 *)(param_2 + 0x15),(int *)(param_2 + 0x444),
                 *(int *)(param_2 + 8));
    iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
    if (iVar1 == 1) {
      FUN_00450fc4();
    }
    else if (iVar1 == 2) {
      FUN_00450e54();
    }
    else {
      FUN_00450db0(param_1,param_2,param_3);
    }
  }
  return;
}

