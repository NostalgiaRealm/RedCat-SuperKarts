/*
 * FUN_00442c70 at 00442c70
 * int __register FUN_00442c70(int param_1)
 * Address ranges: 00442c70-00442cba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00442c70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((*(char *)(param_1 + 0x217) == '\x02') && (*(int *)(param_1 + 0x23c) != 0)) {
    iVar1 = FUN_004469c8(DAT_0047d7e0);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_004469b4(DAT_0047d7e0,iVar3);
        if (*(char *)(iVar2 + 0x217) == '\x01') {
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar4;
}

