/*
 * FUN_00429a38 at 00429a38
 * undefined FUN_00429a38(void)
 * Address ranges: 00429a38-00429a62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e824 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e824 (masked byte match, German edition seed) */

void FUN_00429a38(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0x108) = param_4;
    *(undefined4 *)(iVar1 + 0x10c) = param_5;
  }
  return;
}

