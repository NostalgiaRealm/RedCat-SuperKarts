/*
 * FUN_0042a860 at 0042a860
 * undefined __register FUN_0042a860(int param_1, int * param_2)
 * Address ranges: 0042a860-0042a88e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a860(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0042a7d4(param_1);
  FUN_00403c38(param_2,(undefined4 *)0x0,uVar1);
  if (uVar1 != 0) {
    FUN_0042a7e4(param_1,*param_2,uVar1 + 1);
  }
  return;
}

