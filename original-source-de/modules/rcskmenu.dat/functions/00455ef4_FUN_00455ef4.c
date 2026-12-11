/*
 * FUN_00455ef4 at 00455ef4
 * undefined __register FUN_00455ef4(int param_1, uint * param_2)
 * Address ranges: 00455ef4-00455f5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00455ef4(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  uint *local_8;
  
  puStack_10 = (undefined1 *)0x455f06;
  local_8 = param_2;
  FUN_00403f84((int)param_2);
  bVar1 = true;
  puStack_14 = &LAB_00455f5f;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00403ee0(*(uint **)(param_1 + 0x24),local_8);
  if (!bVar1) {
    FUN_00403ba4((int *)(param_1 + 0x24),local_8);
    if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
      FUN_00455fac(param_1);
      if (local_8 != (uint *)0x0) {
        FUN_004560a8(param_1,(undefined *)local_8);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00455f66;
  puStack_14 = (undefined1 *)0x455f5e;
  FUN_00403b50((int *)&local_8);
  return;
}

