/*
 * FUN_00474114 at 00474114
 * undefined FUN_00474114(void)
 * Address ranges: 00474114-0047418a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00473c44 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00473c44 (masked byte match, German edition seed) */

undefined4 FUN_00474114(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  FUN_00473f68(param_1);
  FUN_00474084(param_1);
  *(undefined1 *)(param_1 + 0x338) =
       *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22);
  uVar1 = FUN_0045aa10(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80));
  *(undefined1 *)(param_1 + 0x339) = uVar1;
  cVar2 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  (**(code **)(**(int **)(param_1 + 0x2e4) + 0x5c))(*(int **)(param_1 + 0x2e4),cVar2 == '\x02');
  FUN_004742ac();
  FUN_00474220(param_1);
  FUN_004745c8(param_1);
  return 1;
}

