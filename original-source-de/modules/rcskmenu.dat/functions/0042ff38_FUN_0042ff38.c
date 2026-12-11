/*
 * FUN_0042ff38 at 0042ff38
 * undefined __register FUN_0042ff38(int * param_1)
 * Address ranges: 0042ff38-0042ff71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ff38(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_0042c0cc(param_1);
  bVar1 = FUN_00430c34((int)param_1);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar4 = 0;
    uVar2 = FUN_00417404(param_1[0x16]);
    FUN_0042b804((int)param_1,0x30,uVar2,uVar4);
    uVar3 = extraout_var_00;
  }
  FUN_0042d900((int)param_1,CONCAT22(uVar3,0xb008));
  return;
}

