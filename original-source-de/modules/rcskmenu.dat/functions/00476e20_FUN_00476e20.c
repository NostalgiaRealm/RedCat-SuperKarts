/*
 * FUN_00476e20 at 00476e20
 * undefined4 __register FUN_00476e20(int param_1)
 * Address ranges: 00476e20-00476e4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00476e20(int param_1)

{
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  
  FUN_00476ee0();
  FUN_00476fec();
  *(undefined1 *)(param_1 + 900) = 0;
  FUN_0047719c(param_1,extraout_EDX);
  FUN_0047737c(param_1);
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}

