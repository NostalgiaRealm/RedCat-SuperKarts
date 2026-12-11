/*
 * FUN_0042d714 at 0042d714
 * undefined __register FUN_0042d714(int * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 0042d714-0042d7e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d714(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00403088(param_2,param_1,param_3);
  FUN_0042b804((int)param_1,0xb02c,param_2,1);
  FUN_0042d680((int)param_1,param_2);
  if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
    FUN_0042b804((int)param_2,0xb009,0,0);
    FUN_0042b804((int)param_2,0xb008,0,0);
    FUN_0042b804((int)param_2,0xb023,0,0);
    FUN_0042b804((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00403024(param_2,(int)&PTR_FUN_00427014);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_00430c34((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x74))();
      }
    }
    else {
      FUN_0042b804((int)param_2,0xb011,0,0);
      FUN_0042e038(param_1);
    }
    FUN_0042d374(param_1,param_2);
  }
  FUN_0042b804((int)param_1,0xb036,param_2,1);
  return;
}

