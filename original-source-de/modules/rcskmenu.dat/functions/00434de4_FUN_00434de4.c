/*
 * FUN_00434de4 at 00434de4
 * undefined __register FUN_00434de4(undefined4 param_1, char param_2)
 * Address ranges: 00434de4-00434ebc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434de4(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_0047c9e0[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_00434dc8();
    }
    else {
      FUN_00434dc8();
      if (DAT_0047b7d0 != 0) {
        iVar1 = (*DAT_0047d79c)();
        if (iVar1 != 0) {
          (*DAT_0047d7a4)();
          if (param_2 == '\x01') {
            (*DAT_0047d7ac)();
          }
          else if (param_2 == '\x02') {
            (*DAT_0047d7ac)();
          }
          else {
            (*DAT_0047d7ac)();
            (*DAT_0047d7a4)();
          }
          (*DAT_0047d7a8)();
          (*DAT_0047d7a0)();
        }
      }
    }
  }
  return;
}

