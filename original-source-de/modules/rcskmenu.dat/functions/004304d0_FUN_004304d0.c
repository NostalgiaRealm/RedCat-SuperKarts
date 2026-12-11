/*
 * FUN_004304d0 at 004304d0
 * undefined __register FUN_004304d0(int * param_1, int param_2, int param_3)
 * Address ranges: 004304d0-00430520
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004304d0(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4304e5;
  FUN_0042d408((int)param_1);
  puStack_18 = &LAB_00430521;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00430488((int)param_1,param_2,param_3);
  FUN_0042a4dc(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00430528;
  puStack_18 = (undefined1 *)0x430520;
  FUN_0042d410((int)param_1);
  return;
}

