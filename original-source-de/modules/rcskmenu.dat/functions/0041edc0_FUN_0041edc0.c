/*
 * FUN_0041edc0 at 0041edc0
 * undefined FUN_0041edc0(void)
 * Address ranges: 0041edc0-0041ee38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041ed4c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041ed4c (masked byte match, German edition seed) */

undefined4 FUN_0041edc0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (DAT_0047d6f3 == '\0') {
    DAT_0047d6d4 = (code *)FUN_0041eb28(3,DAT_0047d6d4,"MonitorFromPoint");
    uVar1 = (*DAT_0047d6d4)();
    return uVar1;
  }
  if ((in_stack_0000000c & 3) == 0) {
    if (in_stack_00000004 < 0) {
      return 0;
    }
    iVar2 = (*DAT_0047d6c8)();
    if (iVar2 <= in_stack_00000004) {
      return 0;
    }
    if (in_stack_00000008 < 0) {
      return 0;
    }
    iVar2 = (*DAT_0047d6c8)();
    if (iVar2 <= in_stack_00000008) {
      return 0;
    }
  }
  return 0x12340042;
}

