/*
 * FUN_0042f244 at 0042f244
 * undefined4 __register FUN_0042f244(int param_1, int param_2)
 * Address ranges: 0042f244-0042f265
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0042f244(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x140) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0040f6b0(*(undefined4 **)(param_1 + 0x140),param_2);
  }
  return uVar1;
}

