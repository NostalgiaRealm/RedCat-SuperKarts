/*
 * FUN_0045fad8 at 0045fad8
 * int __register FUN_0045fad8(int * param_1, int param_2)
 * Address ranges: 0045fad8-0045fb1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0045fad8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1[0x7f];
  if (iVar1 != param_1[0x80]) {
    iVar2 = FUN_0042a2c4(param_1);
    iVar2 = ((iVar2 + param_1[0x86] * -2) * (param_2 - iVar1)) / (param_1[0x80] - param_1[0x7f]) +
            param_1[0x86];
  }
  return iVar2;
}

