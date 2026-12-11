/*
 * FUN_0043fad4 at 0043fad4
 * undefined FUN_0043fad4(void)
 * Address ranges: 0043fad4-0043fb20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004292e4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004292e4 (masked byte match, German edition seed) */

undefined4 FUN_0043fad4(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_0047b8f4) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00402714(8);
        *puVar2 = DAT_0047b900;
        puVar2[1] = in_stack_00000004;
        DAT_0047b900 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}

