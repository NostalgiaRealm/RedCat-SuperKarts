/*
 * FUN_00442cbc at 00442cbc
 * int __register FUN_00442cbc(int param_1, int param_2)
 * Address ranges: 00442cbc-00442d0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00442cbc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x217) == '\x02') && (*(int *)(param_1 + 0x23c) != 0)) &&
     (iVar1 = FUN_004469c8(DAT_0047d7e0), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_004469b4(DAT_0047d7e0,iVar3);
      if ((*(char *)(iVar2 + 0x217) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}

