/*
 * FUN_00429f0c at 00429f0c
 * undefined __register FUN_00429f0c(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 00429f0c-00429fa1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429f0c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  cVar1 = FUN_0042bcd8(param_1,&param_5,&param_4);
  if ((cVar1 != '\0') &&
     ((((param_2 != param_1[0xc] || (param_3 != param_1[0xd])) || (param_5 != param_1[0xe])) ||
      (param_4 != param_1[0xf])))) {
    FUN_0042ac8c((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
    param_1[0xc] = param_2;
    param_1[0xd] = param_3;
    param_1[0xe] = param_5;
    param_1[0xf] = param_4;
    FUN_00429fa4((int)param_1);
    (**(code **)(*param_1 + 0x74))();
    FUN_0042b804((int)param_1,0x47,0,0);
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      FUN_00403088(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  return;
}

