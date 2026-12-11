/*
 * FUN_0041ec98 at 0041ec98
 * undefined4 __register FUN_0041ec98(void)
 * Address ranges: 0041ec98-0041ed0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0041ec98(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  byte in_stack_00000008;
  
  if (DAT_0047d6f2 == '\0') {
    DAT_0047d6d0 = (code *)FUN_0041eb28(2,DAT_0047d6d0,"MonitorFromRect");
    uVar1 = (*DAT_0047d6d0)();
    return uVar1;
  }
  if ((in_stack_00000008 & 3) == 0) {
    if (in_stack_00000004[2] < 1) {
      return 0;
    }
    if (in_stack_00000004[3] < 1) {
      return 0;
    }
    iVar2 = (*DAT_0047d6c8)();
    if (iVar2 <= *in_stack_00000004) {
      return 0;
    }
    iVar2 = (*DAT_0047d6c8)();
    if (iVar2 <= in_stack_00000004[1]) {
      return 0;
    }
  }
  return 0x12340042;
}

