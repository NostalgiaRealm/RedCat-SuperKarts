/*
 * FUN_00440f90 at 00440f90
 * undefined __register FUN_00440f90(int param_1)
 * Address ranges: 00440f90-0044107a;00441082-00441084
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440f90(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x200) == '\0') {
    puStack_c = (undefined1 *)0x440faf;
    local_8 = param_1;
    bVar1 = FUN_00430c34(param_1);
    if (bVar1) {
      puStack_10 = &LAB_0044107b;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x200) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_00440554(*(int *)(local_8 + 500));
      if (bVar1) {
        FUN_00440bc0(*(int *)(local_8 + 0x1f0));
        FUN_00440bc0(*(int *)(local_8 + 500));
      }
      else {
        bVar1 = FUN_00440554(*(int *)(local_8 + 0x1f0));
        if (bVar1) {
          FUN_00440bc0(*(int *)(local_8 + 500));
          FUN_00440bc0(*(int *)(local_8 + 0x1f0));
        }
        else {
          FUN_00440bc0(*(int *)(local_8 + 500));
          FUN_00440bc0(*(int *)(local_8 + 0x1f0));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x200) = 0;
      return;
    }
  }
  return;
}

