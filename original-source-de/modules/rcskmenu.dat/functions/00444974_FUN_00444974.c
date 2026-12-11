/*
 * FUN_00444974 at 00444974
 * int __register FUN_00444974(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * Address ranges: 00444974-004449b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00444974(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0043bda4(param_1,*(int *)(*(int *)(*(int *)(param_4 + -4) + 8) + 8),'\x01');
    if (iVar1 == 0) {
      iVar1 = FUN_0043bda4(param_1,*(int *)(*(int *)(*(int *)(param_4 + -4) + 8) + 0xc),'\0');
    }
  }
  return iVar1;
}

