/*
 * FUN_00443f10 at 00443f10
 * undefined __register FUN_00443f10(int param_1, undefined4 param_2)
 * Address ranges: 00443f10-00443f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00443f10(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x216) != '\0') && (*(int *)(param_1 + 0x208) != 0)) {
    FUN_0042b804(*(int *)(param_1 + 0x208),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x217) == '\x02') {
    pvVar1 = FUN_00442c3c(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_00442c3c(param_1);
      FUN_00443f10((int)pvVar1,param_2);
    }
  }
  return;
}

