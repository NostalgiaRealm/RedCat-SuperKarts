/*
 * FUN_0046af4c at 0046af4c
 * undefined FUN_0046af4c(void)
 * Address ranges: 0046af4c-0046af9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046af20 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046af20 (masked byte match, German edition seed) */

undefined4 FUN_0046af4c(int param_1)

{
  undefined1 uVar1;
  
  FUN_0046b180(param_1);
  uVar1 = FUN_0045cf08(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  *(undefined1 *)(param_1 + 0x365) = uVar1;
  uVar1 = FUN_0045cf00(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  *(undefined1 *)(param_1 + 0x366) = uVar1;
  FUN_0046afbc(param_1);
  FUN_0045cf54(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),0);
  return 1;
}

