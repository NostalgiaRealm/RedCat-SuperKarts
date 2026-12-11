/*
 * FUN_00449278 at 00449278
 * undefined __register FUN_00449278(undefined4 param_1, uint param_2)
 * Address ranges: 00449278-004492b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449278(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_004469c8(DAT_0047d7e0);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_004469b4(DAT_0047d7e0,iVar3);
      FUN_0042b804(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

