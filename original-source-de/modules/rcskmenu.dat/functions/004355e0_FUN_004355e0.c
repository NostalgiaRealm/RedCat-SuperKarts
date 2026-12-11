/*
 * FUN_004355e0 at 004355e0
 * undefined FUN_004355e0(void)
 * Address ranges: 004355e0-00435634
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00426458 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00426458 (masked byte match, German edition seed) */

undefined4 FUN_004355e0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LRESULT LVar4;
  uint extraout_ECX;
  
  if ((((*(int **)(param_1 + 0x4c) == (int *)0x0) ||
       (cVar1 = FUN_00403088(*(int **)(param_1 + 0x4c),param_1,param_3), param_3 = extraout_ECX,
       cVar1 == '\0')) &&
      (uVar2 = FUN_00449c7c(*(int *)PTR_DAT_0047c874,param_1,param_3), (char)uVar2 == '\0')) &&
     ((uVar3 = FUN_004150d8(param_1), (char)uVar3 == '\0' &&
      (LVar4 = FUN_00427a94(0xb040,0,param_1), LVar4 != 1)))) {
    return 0;
  }
  return 1;
}

