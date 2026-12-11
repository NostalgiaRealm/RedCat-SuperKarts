/*
 * FUN_00425720 at 00425720
 * undefined __register FUN_00425720(int * param_1, undefined1 param_2)
 * Address ranges: 00425720-00425753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00425720(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x7e) = param_2;
  bVar1 = FUN_00430c34((int)param_1);
  if (bVar1) {
    piVar2 = FUN_004400ac(param_1);
    if (piVar2 != (int *)0x0) {
      FUN_0042b804((int)piVar2,0xb007,0,piVar2[0x82]);
    }
  }
  return;
}

