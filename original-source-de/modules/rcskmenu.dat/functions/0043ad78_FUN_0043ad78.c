/*
 * FUN_0043ad78 at 0043ad78
 * undefined FUN_0043ad78(void)
 * Address ranges: 0043ad78-0043adb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004383fc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004383fc (masked byte match, German edition seed) */

void FUN_0043ad78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((*(int *)(param_1 + 0x58) == 0) &&
     (uVar1 = FUN_00403024(*(int **)(param_1 + 4),(int)&PTR_FUN_00437aec), (char)uVar1 != '\0')) {
    iVar2 = 0;
  }
  if (*(short *)(param_1 + 0x7a) != 0) {
    (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x7c),param_1,iVar2,param_2);
  }
  return;
}

