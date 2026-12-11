/*
 * FUN_0047203c at 0047203c
 * undefined __register FUN_0047203c(int * param_1)
 * Address ranges: 0047203c-004720ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0047203c(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 == '\x03') {
    FUN_004731cc((int)param_1);
    FUN_004734b0();
  }
  FUN_004720ec((int)param_1,param_1[0xce]);
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 == '\x03') {
    if ((char)param_1[0xcf] == '\x01') {
      FUN_00473628();
      *(undefined1 *)(param_1 + 0xb5) = 8;
    }
    else {
      *(undefined1 *)(param_1 + 0xb5) = 9;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xb5) = 4;
  }
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if (cVar1 == '\x03') {
    FUN_00457b28(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
    iVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  else {
    FUN_0045790c();
    iVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  FUN_00445308(param_1,uVar3,iVar2);
  return;
}

