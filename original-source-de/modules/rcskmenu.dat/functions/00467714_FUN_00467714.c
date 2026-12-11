/*
 * FUN_00467714 at 00467714
 * undefined __register FUN_00467714(int param_1, int param_2)
 * Address ranges: 00467714-00467765
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00467714(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = 0;
  puStack_18 = &LAB_00467766;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0042a860(param_2,&local_8);
  iVar1 = local_8;
  iVar2 = FUN_00466cec(param_2);
  (**(code **)(**(int **)(param_1 + 0x210) + 0x20))(*(int **)(param_1 + 0x210),iVar2,iVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0046776d;
  puStack_18 = (undefined1 *)0x467765;
  FUN_00403b50(&local_8);
  return;
}

