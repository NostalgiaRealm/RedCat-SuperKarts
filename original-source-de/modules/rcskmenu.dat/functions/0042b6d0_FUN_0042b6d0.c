/*
 * FUN_0042b6d0 at 0042b6d0
 * undefined4 __register FUN_0042b6d0(int * param_1, int * param_2, int * param_3)
 * Address ranges: 0042b6d0-0042b6ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0042b6d0(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_0042b730(param_1,param_2,param_3);
  }
  return uVar1;
}

