/*
 * FUN_0041d58c at 0041d58c
 * undefined __register FUN_0041d58c(int * param_1, HANDLE param_2)
 * Address ranges: 0041d58c-0041d626;0041d63e-0041d64d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041d58c(int *param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 local_5c [21];
  HPALETTE local_8;
  
  iVar1 = param_1[8];
  if (param_2 != *(HANDLE *)(iVar1 + 8)) {
    FUN_0041cc24((int)param_1);
    FUN_00402b54(local_5c,0x54,0);
    if (param_2 != (HANDLE)0x0) {
      GetObjectA(param_2,0x54,local_5c);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      local_8 = *(HPALETTE *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else if (*(HPALETTE *)(iVar1 + 0x10) == DAT_0047d658) {
      local_8 = DAT_0047d658;
    }
    else {
      local_8 = FUN_0041c2a0(*(HPALETTE *)(iVar1 + 0x10));
    }
    *in_FS_OFFSET = &stack0xffffff8c;
    uVar2 = 0;
    FUN_0041cee4((int)param_1,param_2,local_8,(int *)0x0,0,local_5c);
    *in_FS_OFFSET = uVar2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}

