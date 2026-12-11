/*
 * FUN_0041ed28 at 0041ed28
 * undefined FUN_0041ed28(void)
 * Address ranges: 0041ed28-0041eda1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041ecb4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041ecb4 (masked byte match, German edition seed) */

undefined4 FUN_0041ed28(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT WStack_30;
  
  if (DAT_0047d6f1 == '\0') {
    DAT_0047d6cc = (code *)FUN_0041eb28(1,DAT_0047d6cc,"MonitorFromWindow");
    uVar1 = (*DAT_0047d6cc)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&WStack_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&WStack_30);
    }
    uVar1 = FUN_0041ec98();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}

