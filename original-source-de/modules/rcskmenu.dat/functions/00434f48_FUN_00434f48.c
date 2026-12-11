/*
 * FUN_00434f48 at 00434f48
 * undefined __register FUN_00434f48(void)
 * Address ranges: 00434f48-00435032
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434f48(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte local_38 [32];
  DWORD local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  uVar3 = 0;
  local_18 = GetCurrentProcessId();
  local_14 = 0;
  pbVar1 = FUN_004089f4(local_38,(byte *)"Delphi%.8X",&local_18,uVar3);
  DAT_0047d760 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  local_10 = DAT_0047d4dc;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_004089f4(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar3);
  DAT_0047d762 = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_0047d794 = FUN_0040f918((int *)&DAT_0040ded0,'\x01',extraout_ECX);
  FUN_00434b60();
  DAT_0047d754 = FUN_00434998((int *)&LAB_004279a4,'\x01',extraout_ECX_00);
  piVar2 = FUN_0044676c((int *)&PTR_FUN_0043f8e4,'\x01',(int *)0x0);
  *(int **)PTR_DAT_0047c9c4 = piVar2;
  piVar2 = FUN_00447710((int *)&PTR_FUN_0043f9bc,'\x01',(int *)0x0);
  *(int **)PTR_DAT_0047c874 = piVar2;
  FUN_0043fd9c();
  FUN_00449044(*(int *)PTR_DAT_0047c874,'\x01');
  FUN_0040f0bc((int)&DAT_00425df8,0x427c68,0x427c58);
  return;
}

