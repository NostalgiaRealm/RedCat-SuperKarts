/*
 * FUN_00461b8c at 00461b8c
 * undefined __register FUN_00461b8c(int param_1, uint param_2, char param_3)
 * Address ranges: 00461b8c-00461ca0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00461b8c(int param_1,uint param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  uint *local_c;
  char local_5;
  
  puStack_18 = &stack0xfffffffc;
  local_c = (uint *)0x0;
  puStack_1c = &LAB_00461ca1;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_5 = param_3;
  piVar1 = (int *)FUN_00461ef0(param_1,(undefined4 *)&DAT_00461cb8,(byte)param_2);
  if (piVar1 != (int *)0x0) {
    if ((byte)((byte)param_2 - 4) < 2) {
      if (local_5 == '\x01') {
        FUN_00403be8((int *)&local_c,0x461cc4);
      }
      else {
        FUN_00403be8((int *)&local_c,0x461ce4);
      }
    }
    else if (local_5 == '\x01') {
      FUN_00403be8((int *)&local_c,0x461d04);
    }
    else {
      iVar2 = FUN_00458ea0(*(int *)(*(int *)PTR_DAT_0047c678 + 0x88),param_2);
      if (iVar2 == 0x25) {
        FUN_00403be8((int *)&local_c,0x461d44);
      }
      else if (iVar2 == 0x26) {
        FUN_00403be8((int *)&local_c,0x461d24);
      }
      else if (iVar2 == 0x27) {
        FUN_00403be8((int *)&local_c,0x461d64);
      }
      else if (iVar2 == 0x28) {
        FUN_00403be8((int *)&local_c,0x461d84);
      }
      else {
        FUN_00403be8((int *)&local_c,0x461da4);
      }
    }
  }
  FUN_00452bfc(piVar1[0x4b],local_c);
  FUN_0042ad3c(piVar1);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_00461ca8;
  puStack_1c = (undefined1 *)0x461ca0;
  FUN_00403b50((int *)&local_c);
  return;
}

