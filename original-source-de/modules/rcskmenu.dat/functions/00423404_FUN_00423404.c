/*
 * FUN_00423404 at 00423404
 * undefined FUN_00423404(void)
 * Address ranges: 00423404-00423504
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423554 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423554 (masked byte match, German edition seed) */

void FUN_00423404(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  tagRECT *ptVar4;
  undefined4 *puVar5;
  byte bVar6;
  tagRECT tStack_3c;
  undefined4 auStack_2c [3];
  int iStack_20;
  RECT RStack_1c;
  
  bVar6 = 0;
  piVar1 = (int *)param_1[0x48];
  uVar2 = FUN_0042361c((int)param_1);
  if ((char)uVar2 == '\0') {
    FUN_00417bc0((int *)piVar1[5],param_1[0x18]);
    FUN_00417cdc((int *)piVar1[5],'\0');
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_1c);
    FUN_00418258(piVar1,&RStack_1c);
  }
  FUN_00417cdc((int *)piVar1[5],'\x01');
  (**(code **)(*param_1 + 0x40))(param_1,&tStack_3c);
  uVar2 = (uint)(ushort)(*(ushort *)(&DAT_0047b63c + (uint)*(byte *)((int)param_1 + 0x12f) * 2) |
                         0x40 | *(ushort *)(&DAT_0047b634 + (uint)*(byte *)(param_1 + 0x4b) * 2));
  if (*(char *)((int)param_1 + 0x12e) != '\0') {
    ptVar4 = &tStack_3c;
    puVar5 = auStack_2c;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = ptVar4->left;
      ptVar4 = (tagRECT *)((int)ptVar4 + ((uint)bVar6 * -2 + 1) * 4);
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    FUN_00403088(param_1,auStack_2c,uVar2 | 0x400);
    if (*(char *)((int)param_1 + 0x12e) == '\x02') {
      OffsetRect(&tStack_3c,0,param_1[0xf] - iStack_20);
    }
    else {
      iVar3 = param_1[0xf] - iStack_20 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((param_1[0xf] - iStack_20 & 1U) != 0);
      }
      OffsetRect(&tStack_3c,0,iVar3);
    }
  }
  FUN_00403088(param_1,&tStack_3c,uVar2);
  return;
}

