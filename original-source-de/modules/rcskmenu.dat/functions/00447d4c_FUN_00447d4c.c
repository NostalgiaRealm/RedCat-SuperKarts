/*
 * FUN_00447d4c at 00447d4c
 * undefined4 __register FUN_00447d4c(int param_1, int * param_2)
 * Address ranges: 00447d4c-00447d9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00447d4c(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040b9e0();
    }
    if (*(char *)(param_1 + 0x4a) != '\0') {
      FUN_00446eb0(DAT_0047d7e0);
      if (*(char *)(param_1 + 0x78) != '\0') {
        FUN_00449044(param_1,'\0');
        FUN_00449044(param_1,'\x01');
      }
    }
  }
  return 0;
}

