/*
 * FUN_00431a70 at 00431a70
 * undefined __register FUN_00431a70(int * param_1, int param_2)
 * Address ranges: 00431a70-00431ae7;00431b12-00431b15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00431a70(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_10 = (undefined1 *)0x431a92;
    FUN_00418308(param_1[0x48]);
    puStack_14 = &LAB_00431b0b;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_1c = (undefined1 *)0x431ab1;
    puStack_10 = &stack0xfffffffc;
    FUN_00418734((int *)param_1[0x48],*(int *)(param_2 + 4));
    puStack_20 = &LAB_00431ae8;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x84))();
    *in_FS_OFFSET = uStack_24;
    puStack_1c = &LAB_00431aef;
    puStack_20 = (undefined1 *)0x431ae7;
    FUN_00418734((int *)param_1[0x48],0);
    return;
  }
  return;
}

