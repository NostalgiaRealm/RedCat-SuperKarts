/*
 * FUN_00457618 at 00457618
 * undefined FUN_00457618(void)
 * Address ranges: 00457618-0045767e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00457624 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00457624 (masked byte match, German edition seed) */

void FUN_00457618(int param_1)

{
  byte bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_0045767f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403e90(&iStack_8,3);
  FUN_00457380(*(undefined4 *)(param_1 + 0x14),iStack_8);
  bVar1 = 0;
  do {
    FUN_0045750c(param_1,bVar1);
    bVar1 = bVar1 + 1;
  } while (bVar1 != 4);
  *in_FS_OFFSET = "soundset.dat";
  FUN_00403b50(&iStack_8);
  return;
}

