/*
 * FUN_00457920 at 00457920
 * undefined __register FUN_00457920(undefined4 param_1, undefined4 param_2)
 * Address ranges: 00457920-004579d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00457920(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_FS_OFFSET;
  int iStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined *local_18;
  int local_14 [2];
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  local_14[1] = 0;
  local_14[0] = 0;
  local_18 = (undefined *)0x0;
  puStack_24 = &LAB_004579d8;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_00407f60(param_2,local_14 + 1);
  FUN_00403e90(&local_8,3);
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_18);
  FUN_004081c4(local_18,local_14);
  iVar1 = local_8;
  FUN_00403e90((int *)&local_c,4);
  uVar2 = FUN_0040811c((undefined *)local_c);
  if ((char)uVar2 != '\0') {
    FUN_0045a3f8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80),local_c);
  }
  *in_FS_OFFSET = iVar1;
  FUN_00403b74((int *)&local_18,5);
  return;
}

