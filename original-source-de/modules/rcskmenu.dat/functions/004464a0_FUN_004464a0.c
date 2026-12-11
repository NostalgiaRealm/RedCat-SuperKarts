/*
 * FUN_004464a0 at 004464a0
 * undefined FUN_004464a0(void)
 * Address ranges: 004464a0-0044655e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042fcb0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042fcb0 (masked byte match, German edition seed) */

void FUN_004464a0(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  
  FUN_00414b00(param_1,param_2);
  pcVar6 = FUN_00446670;
  puVar5 = &LAB_004466a8;
  iVar3 = param_1;
  iVar4 = param_1;
  bVar1 = FUN_00446478();
  (**(code **)(*param_2 + 4))(param_2,"Height",bVar1,puVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_00446648;
  puVar5 = &LAB_00446690;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_00446410();
  (**(code **)(*param_2 + 4))(param_2,"HorizontalOffset",uVar2,puVar5,iVar3,pcVar6,iVar4);
  pcVar6 = FUN_0044665c;
  puVar5 = &LAB_0044669c;
  iVar3 = param_1;
  iVar4 = param_1;
  uVar2 = FUN_00446444();
  (**(code **)(*param_2 + 4))(param_2,"VerticalOffset",uVar2,puVar5,iVar3,pcVar6,iVar4);
  puVar5 = &LAB_00446634;
  pcVar6 = FUN_00446684;
  iVar3 = param_1;
  bVar1 = FUN_004463e8();
  (**(code **)(*param_2 + 4))(param_2,"Width",bVar1,pcVar6,param_1,puVar5,iVar3);
  return;
}

