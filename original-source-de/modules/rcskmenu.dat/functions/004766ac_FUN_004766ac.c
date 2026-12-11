/*
 * FUN_004766ac at 004766ac
 * undefined __register FUN_004766ac(undefined4 param_1, undefined4 param_2, int * param_3)
 * Address ranges: 004766ac-00476747;00476752-00476767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004766ac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  uint *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_c = (uint *)0x0;
  puStack_20 = &LAB_00476785;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_2c = &LAB_00476768;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_38 = &LAB_00476748;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_00403b50(param_3);
  local_8 = FUN_004703d8((int *)&PTR_FUN_004701ec,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  if (local_8 != (int *)0x0) {
    FUN_00470580((int)local_8,1);
    FUN_0045b45c(0x35,(int *)&local_c);
    FUN_00470530((int)local_8,local_c);
    (**(code **)(*local_8 + 0xd8))();
    FUN_00470610((int)local_8,param_3);
  }
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &LAB_0047676f;
  puStack_2c = (undefined1 *)0x476767;
  FUN_00445554(local_8);
  return;
}

