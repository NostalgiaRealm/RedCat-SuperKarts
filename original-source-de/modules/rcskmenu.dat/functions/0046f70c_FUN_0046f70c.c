/*
 * FUN_0046f70c at 0046f70c
 * undefined FUN_0046f70c(void)
 * Address ranges: 0046f70c-0046f77e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046f6e0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046f6e0 (masked byte match, German edition seed) */

undefined4 FUN_0046f70c(int param_1)

{
  byte bVar1;
  undefined4 extraout_EDX;
  
  FUN_0046f620(param_1);
  FUN_0046f874();
  FUN_0046fb54();
  *(undefined1 *)(param_1 + 0x338) =
       *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x25);
  bVar1 = *(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x24);
  *(byte *)(param_1 + 0x339) = bVar1;
  if (2 < bVar1) {
    *(undefined1 *)(param_1 + 0x339) = 0;
    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x24) = 0;
  }
  FUN_0046fa58(param_1);
  FUN_0046f878(param_1,extraout_EDX);
  return 1;
}

