/*
 * FUN_0046a018 at 0046a018
 * undefined FUN_0046a018(void)
 * Address ranges: 0046a018-0046a0a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00469fec (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00469fec (masked byte match, German edition seed) */

void FUN_0046a018(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_8;
  
  puStack_10 = &stack0xfffffffc;
  piStack_8 = (int *)0x0;
  puStack_14 = &UNK_0046a0a8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x2f8);
  uVar2 = FUN_004245d8(piVar1);
  piVar1 = (int *)piVar1[0x7c];
  (**(code **)(*piVar1 + 0x18))(piVar1,uVar2);
  FUN_00405490((int *)&piStack_8);
  uVar3 = DirectDrawCreate();
  FUN_00468e68(uVar3);
  piVar1 = piStack_8;
  uVar3 = (**(code **)(*piStack_8 + 0x20))();
  FUN_00468e68(uVar3);
  *in_FS_OFFSET = piVar1;
  FUN_00405490((int *)&piStack_8);
  return;
}

