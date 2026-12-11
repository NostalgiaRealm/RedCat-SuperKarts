/*
 * FUN_0043d294 at 0043d294
 * undefined __register FUN_0043d294(undefined4 * param_1, int * param_2)
 * Address ranges: 0043d294-0043d329
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043d294(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  FUN_00403ba4(param_2,param_1);
  iVar3 = 1;
  do {
    iVar2 = FUN_00403dd0(*param_2);
    if (iVar2 < iVar3) {
      return;
    }
    bVar1 = *(byte *)(*param_2 + -1 + iVar3);
    if (((byte)PTR_DAT_0047c9d0[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
      if (bVar1 == 0x26) {
        if ((PTR_DAT_0047c9e0[8] != '\0') && (1 < iVar3)) {
          iVar2 = FUN_00403dd0(*param_2);
          if ((1 < iVar2 - iVar3) &&
             ((*(char *)(*param_2 + -2 + iVar3) == '(' && (*(char *)(*param_2 + 1 + iVar3) == ')')))
             ) {
            FUN_00404018(param_2,iVar3 + -1,4);
            goto LAB_0043d31b;
          }
        }
        FUN_00404018(param_2,iVar3,1);
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
LAB_0043d31b:
    iVar3 = iVar3 + 1;
  } while( true );
}

