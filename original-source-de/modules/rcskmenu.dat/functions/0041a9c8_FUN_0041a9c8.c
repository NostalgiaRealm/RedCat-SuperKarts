/*
 * FUN_0041a9c8 at 0041a9c8
 * undefined __register FUN_0041a9c8(undefined4 param_1, int * param_2)
 * Address ranges: 0041a9c8-0041aa01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041a9c8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0041a7d8;
  puVar2 = &LAB_0041a8f0;
  uVar4 = param_1;
  bVar1 = FUN_0041a94c();
  (**(code **)(*param_2 + 8))(param_2,&DAT_0041aa0c,bVar1,puVar2,param_1,pcVar3,uVar4);
  return;
}

