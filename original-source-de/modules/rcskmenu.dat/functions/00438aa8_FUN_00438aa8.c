/*
 * FUN_00438aa8 at 00438aa8
 * undefined FUN_00438aa8(void)
 * Address ranges: 00438aa8-00438ad2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043612c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043612c (masked byte match, German edition seed) */

void FUN_00438aa8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[6];
    *(undefined4 *)(iVar1 + 0x80) = param_4;
    *(undefined4 *)(iVar1 + 0x84) = param_5;
  }
  return;
}

