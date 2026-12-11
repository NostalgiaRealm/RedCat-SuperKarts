/*
 * FUN_00429b34 at 00429b34
 * undefined __register FUN_00429b34(int * param_1, char param_2)
 * Address ranges: 00429b34-00429beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429b34(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 auStack_18 [4];
  
  piVar2 = FUN_0040320c(param_1,param_2);
  FUN_00447b28(*(int *)PTR_DAT_0047c874,(int)piVar2);
  iVar1 = piVar2[0x24];
  if ((iVar1 == 0) || ((*(byte *)(iVar1 + 0x20) & 8) != 0)) {
    (**(code **)(*piVar2 + 0x60))(piVar2,0);
  }
  else {
    FUN_0042b804(iVar1,0xb039,0,piVar2);
    (**(code **)(*piVar2 + 0x60))(piVar2,0);
    FUN_0042a268((int)piVar2,auStack_18);
    FUN_00403088(piVar2,0xffffffff,auStack_18);
    piVar2[0x24] = 0;
  }
  FUN_00402eac((int *)piVar2[0x17]);
  piVar2[0x17] = 0;
  FUN_00402eac((int *)piVar2[0x19]);
  FUN_00402eac((int *)piVar2[0x16]);
  FUN_00408574(piVar2[0x15]);
  FUN_004147c4(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar2);
  }
  return;
}

