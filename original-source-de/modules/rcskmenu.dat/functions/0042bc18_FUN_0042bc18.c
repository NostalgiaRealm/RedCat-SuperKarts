/*
 * FUN_0042bc18 at 0042bc18
 * undefined __register FUN_0042bc18(int * param_1, int param_2)
 * Address ranges: 0042bc18-0042bc5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042bc18(int *param_1,int param_2)

{
  FUN_0042a430(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    FUN_0042aa7c(param_1,'\x01');
  }
  if ((*(byte *)(param_1 + 0x10) & 8) != 0) {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 2;
  }
  FUN_0042bbd4(param_1,param_2,0,0);
  return;
}

