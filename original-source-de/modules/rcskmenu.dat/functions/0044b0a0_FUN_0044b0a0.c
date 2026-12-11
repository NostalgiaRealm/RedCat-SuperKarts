/*
 * FUN_0044b0a0 at 0044b0a0
 * undefined FUN_0044b0a0(void)
 * Address ranges: 0044b0a0-0044b150
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044b208 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044b208 (masked byte match, German edition seed) */

void FUN_0044b0a0(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined1 auStack_1c [19];
  undefined1 uStack_9;
  int iStack_8;
  
  iStack_8 = param_1;
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0x120);
    FUN_004179b8(piVar1[4],1);
    FUN_00417cdc((int *)piVar1[5],'\x01');
    uStackY_2c = 0x44b0e9;
    FUN_00418394(piVar1,0,0,*(int *)(iStack_8 + 0x3c),*(int *)(iStack_8 + 0x38));
  }
  uStack_9 = *(undefined1 *)(iStack_8 + 0x13c);
  *(undefined1 *)(iStack_8 + 0x13c) = 1;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  piVar1 = *(int **)(iStack_8 + 0x120);
  FUN_0044b000(iStack_8,auStack_1c);
  FUN_004183dc(piVar1,auStack_1c,*(int **)(*(int *)(iStack_8 + 0x128) + 4));
  *in_FS_OFFSET = uStackY_2c;
  *(undefined1 *)(iStack_8 + 0x13c) = uStack_9;
  return;
}

