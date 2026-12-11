/*
 * FUN_0042d7e8 at 0042d7e8
 * undefined __register FUN_0042d7e8(int * param_1, int * param_2)
 * Address ranges: 0042d7e8-0042d862
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d7e8(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_0042b804((int)param_1,0xb036,param_2,0);
  uVar2 = FUN_00403024(param_2,(int)&PTR_FUN_00427014);
  if ((char)uVar2 == '\0') {
    bVar1 = FUN_00430c34((int)param_1);
    if (bVar1) {
      FUN_0042ac8c((int)param_2,*(char *)((int)param_2 + 0x47),'\0');
    }
  }
  else {
    FUN_0042d660(param_2,'\x01');
    FUN_0042dea0(param_2);
  }
  FUN_0042d6cc((int)param_1,param_2);
  FUN_0042b804((int)param_1,0xb02c,param_2,0);
  FUN_0042d430(param_1);
  return;
}

