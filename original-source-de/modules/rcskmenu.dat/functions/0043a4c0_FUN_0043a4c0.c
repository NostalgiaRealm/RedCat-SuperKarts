/*
 * FUN_0043a4c0 at 0043a4c0
 * undefined FUN_0043a4c0(void)
 * Address ranges: 0043a4c0-0043a5d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00437b44 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00437b44 (masked byte match, German edition seed) */

void FUN_0043a4c0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 ushort param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_24 [8];
  
  puVar4 = auStack_24;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar3 = thunk_FUN_0043af70((int)param_1);
  iVar1 = FUN_0043a5d8((int)param_1);
  if (((iVar3 == 0) || ((*(char *)(iVar3 + 0x34) == '\0' && (iVar1 == 0)))) ||
     ((*(short *)((int)param_1 + 0x92) == 0 && (*(short *)((int)param_1 + 0x8a) == 0)))) {
    if ((iVar3 == 0) || (uVar2 = FUN_0043c464(iVar3), (char)uVar2 != '\0')) {
      FUN_00439c18();
    }
    else {
      FUN_00439398();
    }
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2,auStack_24,(param_5 & 1) != 0);
    if (*(short *)((int)param_1 + 0x92) != 0) {
      (*(code *)param_1[0x24])
                (param_1[0x25],param_1,param_2,CONCAT22((short)((uint)auStack_24 >> 0x10),param_5),
                 auStack_24);
    }
  }
  return;
}

