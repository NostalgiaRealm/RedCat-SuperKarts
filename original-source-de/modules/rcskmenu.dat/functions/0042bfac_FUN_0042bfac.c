/*
 * FUN_0042bfac at 0042bfac
 * undefined FUN_0042bfac(void)
 * Address ranges: 0042bfac-0042bfe8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00440d98 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00440d98 (masked byte match, German edition seed) */

void FUN_0042bfac(int *param_1)

{
  bool bVar1;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_0042aa6c(param_1);
  if (bVar1) {
    FUN_0042aa7c(param_1,'\0');
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      FUN_0042b804((int)param_1,0x202,0,0xffffffff);
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfffe;
  }
  return;
}

