/*
 * FUN_00429da0 at 00429da0
 * undefined __register FUN_00429da0(int * param_1, int * param_2)
 * Address ranges: 00429da0-00429e30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429da0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 8;
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_00427014);
  uVar3 = extraout_ECX;
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0x60))(param_1,piVar1);
    uVar3 = extraout_ECX_00;
  }
  FUN_00414be4(param_1,param_2,uVar3);
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfff7;
  if (param_1[9] != 0) {
    FUN_0042b804((int)param_1,0xb009,0,0);
    FUN_0042b804((int)param_1,0xb008,0,0);
    FUN_0042b804((int)param_1,0xb023,0,0);
    FUN_0042b804((int)param_1,0xb035,0,0);
    FUN_0042b804((int)param_1,0xb03d,0,0);
  }
  return;
}

