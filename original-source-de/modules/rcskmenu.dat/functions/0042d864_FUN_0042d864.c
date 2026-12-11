/*
 * FUN_0042d864 at 0042d864
 * undefined __register FUN_0042d864(int param_1, int param_2)
 * Address ranges: 0042d864-0042d89f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d864(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x134);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = puVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_0040f6b0(puVar1,param_2);
  }
  else {
    FUN_0040f6b0(*(undefined4 **)(param_1 + 0x180),param_2 - iVar2);
  }
  return;
}

