/*
 * FUN_0042bac0 at 0042bac0
 * undefined __register FUN_0042bac0(undefined4 param_1, int * param_2)
 * Address ranges: 0042bac0-0042baf9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042bac0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0042ba70;
  pcVar2 = FUN_0042ba84;
  uVar4 = param_1;
  uVar1 = FUN_0042ba90();
  (**(code **)(*param_2 + 4))(param_2,"IsControl",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}

