/*
 * FUN_0046f780 at 0046f780
 * undefined1 __register FUN_0046f780(int * param_1)
 * Address ranges: 0046f780-0046f7ba;0046f7d3-0046f7e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_0046f780(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_1c = &LAB_0046f7bb;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0xd8))();
  *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x11) = 2;
  *in_FS_OFFSET = uStack_20;
  return (char)param_1[0xb5];
}

