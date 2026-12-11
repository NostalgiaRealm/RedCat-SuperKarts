/*
 * FUN_0046194c at 0046194c
 * undefined FUN_0046194c(void)
 * Address ranges: 0046194c-0046199e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00461904 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00461904 (masked byte match, German edition seed) */

void FUN_0046194c(int *param_1)

{
  undefined1 uVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  
  if ((char)param_1[0xd5] == '\x01') {
    FUN_00458c38(*(undefined4 *)(*(int *)PTR_DAT_0047c678 + 0x88));
    iVar2 = extraout_ECX;
    iVar3 = extraout_EDX;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1[0xd0] + 0xb4))();
    iVar3 = *(int *)(*(int *)PTR_DAT_0047c678 + 0x7c);
    *(undefined1 *)(iVar3 + 0x18) = uVar1;
    iVar2 = extraout_ECX_00;
  }
  *(undefined1 *)((int)param_1 + 0x34f) = 1;
  *(undefined1 *)(param_1 + 0xb5) = 1;
  FUN_00445308(param_1,iVar3,iVar2);
  return;
}

