/*
 * FUN_00470588 at 00470588
 * undefined __register FUN_00470588(int param_1, uint * param_2)
 * Address ranges: 00470588-00470600
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00470588(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  puStack_14 = (undefined1 *)0x4705a1;
  local_8 = param_2;
  FUN_00403f84((int)param_2);
  puStack_18 = &LAB_00470601;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_0042a890(*(int *)(param_1 + 0x2e4),local_8);
  FUN_0042a860(*(int *)(param_1 + 0x2e4),&local_c);
  iVar1 = FUN_00403dd0(local_c);
  (**(code **)(**(int **)(param_1 + 0x2dc) + 0x5c))(*(int **)(param_1 + 0x2dc),0 < iVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00470608;
  puStack_18 = (undefined1 *)0x4705f8;
  FUN_00403b50(&local_c);
  puStack_18 = (undefined1 *)0x470600;
  FUN_00403b50((int *)&local_8);
  return;
}

