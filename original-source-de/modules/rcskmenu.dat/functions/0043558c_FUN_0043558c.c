/*
 * FUN_0043558c at 0043558c
 * undefined __register FUN_0043558c(int param_1, int param_2)
 * Address ranges: 0043558c-004355b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043558c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_00435868(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_00435848(param_2,param_1);
    }
  }
  return;
}

