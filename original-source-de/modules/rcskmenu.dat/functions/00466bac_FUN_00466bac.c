/*
 * FUN_00466bac at 00466bac
 * undefined FUN_00466bac(void)
 * Address ranges: 00466bac-00466bdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00466b80 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00466b80 (masked byte match, German edition seed) */

void FUN_00466bac(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 auStack_1c [4];
  
  bVar3 = 0;
  FUN_00466208(param_1,(int)auStack_1c);
  puVar2 = auStack_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + (uint)bVar3 * -2 + 1;
    param_2 = param_2 + (uint)bVar3 * -2 + 1;
  }
  FUN_0042cce0();
  return;
}

