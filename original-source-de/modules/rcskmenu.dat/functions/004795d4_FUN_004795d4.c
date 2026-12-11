/*
 * FUN_004795d4 at 004795d4
 * undefined __register FUN_004795d4(int param_1, char param_2)
 * Address ranges: 004795d4-0047965a;0047967d-0047974f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004795d4(int param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_44;
  undefined1 *puStackY_40;
  undefined1 *puStackY_3c;
  undefined4 uStackY_38;
  undefined1 *puStackY_34;
  undefined1 *puStackY_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_10;
  undefined1 local_9;
  int local_8;
  
  uVar3 = 0;
  local_10 = (undefined *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStackY_30 = (undefined1 *)0x4795ee;
    param_1 = FUN_004031ac(param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    uVar3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStackY_34 = &LAB_00479750;
  uStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_38;
  puStackY_40 = &LAB_0047965b;
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  puStackY_3c = &stack0xfffffffc;
  puStackY_30 = &stack0xfffffffc;
  local_8 = param_1;
  piVar2 = FUN_004550f4((int *)&LAB_004558b0,'\x01',uVar3);
  *(int **)PTR_DAT_0047c748 = piVar2;
  FUN_00403e90((int *)&local_10,3);
  FUN_00455314(*(int *)PTR_DAT_0047c748,local_10);
  *in_FS_OFFSET = "trans.dat";
  FUN_00403e1c((int *)(*(int *)PTR_DAT_0047c874 + 0x40),*(undefined4 **)PTR_DAT_0047c69c,
               (undefined4 *)"rcsk.hlp");
  if (*(int *)PTR_DAT_0047c748 != 0) {
    FUN_004797b4();
    FUN_00479a6c();
    FUN_00455194(*(int **)PTR_DAT_0047c748);
    FUN_00479b04();
    cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
    if (cVar1 == '\x05') {
      FUN_0045b4ac(*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22),0x1b,1);
    }
    cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
    if (cVar1 == '\x05') {
      *(undefined4 *)PTR_DAT_0047c5d4 = 0xff;
    }
    else {
      *(undefined4 *)PTR_DAT_0047c5d4 = 0x28;
    }
    FUN_004557b4(*(int *)PTR_DAT_0047c748);
  }
  FUN_00448c20();
  *in_FS_OFFSET = uStackY_44;
  puStackY_3c = &LAB_00479757;
  puStackY_40 = (undefined1 *)0x47974f;
  FUN_00403b50((int *)&local_10);
  return;
}

