/*
 * FUN_00466868 at 00466868
 * undefined FUN_00466868(void)
 * Address ranges: 00466868-00466945
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046683c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046683c (masked byte match, German edition seed) */

void FUN_00466868(int *param_1,int param_2)

{
  int iVar1;
  int nSavedDC;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  
  iVar1 = *(int *)(param_2 + 8);
  nSavedDC = SaveDC(*(HDC *)(iVar1 + 0x18));
  FUN_00418308(param_1[0x7c]);
  *in_FS_OFFSET = &stack0xffffffdc;
  FUN_00418734((int *)param_1[0x7c],*(int *)(iVar1 + 0x18));
  FUN_004185d4(param_1[0x7c]);
  FUN_004185f0(param_1[0x7c]);
  uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),(*(byte *)(iVar1 + 0x10) & 1) != 0);
  (**(code **)(*param_1 + 0xb8))(param_1,*(undefined4 *)(iVar1 + 8),iVar1 + 0x1c);
  *in_FS_OFFSET = uVar2;
  FUN_00418734((int *)param_1[0x7c],0);
  FUN_004185ac(param_1[0x7c]);
  RestoreDC(*(HDC *)(iVar1 + 0x18),nSavedDC);
  return;
}

