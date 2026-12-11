/*
 * FUN_004764b0 at 004764b0
 * undefined FUN_004764b0(void)
 * Address ranges: 004764b0-00476576
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00475fec (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00475fec (masked byte match, German edition seed) */

void FUN_004764b0(int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_18 = &UNK_00476577;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = *(int *)(param_1 + 0x3a4);
  if (iVar1 != -1) {
    bVar2 = FUN_00476114(param_1,iVar1);
    FUN_0045b4ac(bVar2,0x1a,0);
    FUN_0045b45c(0x30,(int *)&puStack_8);
    cVar3 = FUN_00460d50(puStack_8);
    if (cVar3 == '\x01') {
      FUN_00457cc4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar1);
      uVar4 = FUN_004578e4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
      *(undefined4 *)(param_1 + 0x3a4) = uVar4;
      FUN_0045aa8c(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80));
      FUN_0045aa8c(*(int *)(param_1 + 0x3a8));
      *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x14) =
           *(undefined4 *)(param_1 + 0x3a4);
      FUN_00475f78(param_1);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0047657e;
  puStack_18 = (undefined *)0x476576;
  FUN_00403b50((int *)&puStack_8);
  return;
}

