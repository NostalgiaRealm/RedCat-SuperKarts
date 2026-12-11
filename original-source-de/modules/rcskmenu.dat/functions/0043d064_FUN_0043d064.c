/*
 * FUN_0043d064 at 0043d064
 * uint __register FUN_0043d064(int param_1)
 * Address ranges: 0043d064-0043d0ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_0043d064(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_0047c9e0[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_00438214((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_00447d34(*(int *)PTR_DAT_0047c874);
      }
      else {
        uVar2 = FUN_00403088(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}

