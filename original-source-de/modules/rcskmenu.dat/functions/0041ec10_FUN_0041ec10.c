/*
 * FUN_0041ec10 at 0041ec10
 * undefined FUN_0041ec10(void)
 * Address ranges: 0041ec10-0041ec7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041eb9c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041eb9c (masked byte match, German edition seed) */

void FUN_0041ec10(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_0047d6f0 == '\0') {
    DAT_0047d6c8 = (code *)FUN_0041eb28(0,DAT_0047d6c8,"GetSystemMetrics");
    (*DAT_0047d6c8)();
  }
  else {
    iVar1 = -1;
    if (in_stack_00000004 - 0x4cU < 2) {
      iVar1 = 0;
    }
    else if (in_stack_00000004 == 0x4e) {
      in_stack_00000004 = 0;
    }
    else if (in_stack_00000004 == 0x4f) {
      in_stack_00000004 = 1;
    }
    else if (in_stack_00000004 - 0x50U < 2) {
      iVar1 = 1;
    }
    if (iVar1 == -1) {
      GetSystemMetrics(in_stack_00000004);
    }
  }
  return;
}

