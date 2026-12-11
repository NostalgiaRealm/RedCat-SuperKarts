/*
 * FUN_00449d9c at 00449d9c
 * undefined FUN_00449d9c(void)
 * Address ranges: 00449d9c-00449e2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449d9c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined6 uVar2;
  char cVar8;
  uint uVar3;
  undefined2 uVar9;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char cVar10;
  char cVar11;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char cVar7;
  
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_1 + 1);
  uVar2 = _DAT_fca80042;
  uVar3 = (uint)_DAT_fca80042 ^ 0x9e;
  pcVar5 = (char *)(uVar3 + 0x4000429d);
  cVar7 = (char)((uint6)_DAT_fca80042 >> 8);
  *pcVar5 = *pcVar5 + cVar7;
  pcVar5 = (char *)(unaff_EDI + 1 + param_3 * 2);
  *pcVar5 = *pcVar5 + (char)param_3;
  uVar9 = (undefined2)((uint6)uVar2 >> 0x10);
  cVar8 = (char)uVar3;
  cVar7 = cVar7 + (char)((uint)(param_3 + 2) >> 8);
  pcVar4 = (char *)CONCAT22(uVar9,CONCAT11(cVar7,cVar8));
  pcVar5 = (char *)(unaff_EDI + 1 + (param_3 + 3) * 2);
  *pcVar5 = *pcVar5 + 'D';
  *pcVar4 = *pcVar4 + cVar7;
  puVar6 = (undefined1 *)((unaff_ESI + 1) * 5);
  *puVar6 = *puVar6;
  pcVar5 = (char *)CONCAT22(uVar9,CONCAT11(cVar7 + 'E',cVar8));
  *pcVar5 = *pcVar5 + cVar8;
  cVar10 = (char)(param_3 + 4);
  pcVar5[-0x5d] = pcVar5[-0x5d] + cVar10;
  cVar11 = (char)((uint)(param_3 + 4) >> 8);
  DAT_a8000088 = DAT_a8000088 + cVar11;
  puVar6 = (undefined1 *)CONCAT22(uVar9,CONCAT11(cVar7 + 'E' + cVar11 + 'B',cVar8));
  _DAT_fca80049 = FUN_00429d6c;
  *puVar6 = *puVar6;
  *(char *)(unaff_EDI + 9) = cVar8;
  DAT_c7a80042 = DAT_c7a80042 + 'D';
  pcVar4 = *(char **)(unaff_ESI + 5);
  pcVar5 = (char *)(unaff_EBP * 5 + 0x42);
  *pcVar5 = *pcVar5 + (char)pcVar4;
  pcVar5 = (char *)(unaff_EDI + 10 + CONCAT22((short)((uint)(unaff_EBX + -2) >> 0x10),0x4244) * 4);
  *pcVar5 = *pcVar5 + cVar10;
  *pcVar4 = *pcVar4 + cVar11;
  iVar1 = *(int *)(unaff_ESI + 9);
  cVar8 = (char)((uint)iVar1 >> 8);
  *(char *)(iVar1 + 0x20044b0) = *(char *)(iVar1 + 0x20044b0) + cVar8;
  (*(code *)&DAT_2c0042a7)
            (CONCAT22((short)((uint)iVar1 >> 0x10),CONCAT11(cVar8 + 'D',(char)iVar1)),0xfca8004f);
  return;
}

