/*
 * FUN_0041eb28 at 0041eb28
 * undefined __register FUN_0041eb28(byte param_1, undefined4 param_2, undefined * param_3)
 * Address ranges: 0041eb28-0041ebe6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041eb28(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = (undefined1 *)0x41eb3e;
  local_8 = param_3;
  FUN_00403f84((int)param_3);
  puStack_1c = &LAB_0041ebe7;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_0047d6f0)[param_1] == '\0') {
    if (DAT_0047d6ec == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      puStack_18 = &stack0xfffffffc;
      if (((param_1 == 0) && (puStack_18 = &stack0xfffffffc, DAT_0047d6f8 == '\0')) &&
         (puStack_18 = &stack0xfffffffc,
         DAT_0047d6e0 = FUN_0041eb28(4,DAT_0047d6e0,"GetMonitorInfoA"), DAT_0047d6f8 == '\0')) {
        FUN_00403b50((int *)&local_8);
      }
      lpProcName = FUN_00403f94(local_8);
      pFVar1 = GetProcAddress(DAT_0047d6ec,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_0047d6f8 = '\x01';
    }
    (&DAT_0047d6f0)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0041ebee;
  puStack_1c = (undefined1 *)0x41ebe6;
  FUN_00403b50((int *)&local_8);
  return;
}

