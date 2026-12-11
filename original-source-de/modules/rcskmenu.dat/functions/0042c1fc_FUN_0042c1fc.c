/*
 * FUN_0042c1fc at 0042c1fc
 * int * __register FUN_0042c1fc(int * param_1, undefined4 * param_2)
 * Address ranges: 0042c1fc-0042c281
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_0042c1fc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_1c [4];
  
  piVar3 = local_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar3 = (int *)0x0;
  iVar2 = (**(code **)(*param_1 + 0x54))();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x54))();
    iVar1 = FUN_00402df4(param_1);
    if (iVar2 != iVar1) {
      iVar2 = (**(code **)(*param_1 + 0x54))();
      piVar3 = (int *)(**(code **)(iVar2 + 0x2c))(iVar2,1,*(undefined4 *)PTR_DAT_0047c874);
      FUN_0042a0a0(piVar3,local_1c[1]);
      FUN_0042a080(piVar3,local_1c[0]);
      FUN_0042a2dc(piVar3,local_1c[2] - local_1c[0]);
      FUN_0042a320(piVar3,local_1c[3] - local_1c[1]);
    }
  }
  return piVar3;
}

