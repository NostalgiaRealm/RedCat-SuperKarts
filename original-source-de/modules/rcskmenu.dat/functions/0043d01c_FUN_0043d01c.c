/*
 * FUN_0043d01c at 0043d01c
 * undefined __register FUN_0043d01c(int * param_1)
 * Address ranges: 0043d01c-0043d062
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043d01c(int *param_1)

{
  HANDLE pvVar1;
  
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(char *)((int)param_1 + 0x35) != '\0')) {
    pvVar1 = FUN_00438214((POINT *)(param_1 + 0x12));
    if (pvVar1 == (HANDLE)0x0) {
      FUN_0043c7e0(param_1,*(char *)(*(int *)PTR_DAT_0047c874 + 0x28));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
    else {
      FUN_0043c7e0(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}

