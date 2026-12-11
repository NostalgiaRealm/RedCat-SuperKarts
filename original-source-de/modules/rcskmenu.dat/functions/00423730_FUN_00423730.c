/*
 * FUN_00423730 at 00423730
 * undefined FUN_00423730(void)
 * Address ranges: 00423730-004237bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423880 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423880 (masked byte match, German edition seed) */

void FUN_00423730(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_1c = &LAB_004237bd;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_1[0x4a] != 0) {
    cVar2 = (**(code **)(*param_1 + 0x4c))();
    if ((cVar2 != '\0') && ((char)param_1[0x4c] != '\0')) {
      FUN_0042a860((int)param_1,&iStack_8);
      cVar2 = FUN_0044003c(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),iStack_8);
      if (cVar2 != '\0') {
        piVar1 = (int *)param_1[0x4a];
        cVar2 = FUN_00403088(piVar1,extraout_EDX,extraout_ECX);
        if (cVar2 != '\0') {
          (**(code **)(*piVar1 + 0xb0))();
          *(undefined4 *)(param_2 + 0xc) = 1;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_004237c4;
  puStack_1c = (undefined1 *)0x4237bc;
  FUN_00403b50(&iStack_8);
  return;
}

