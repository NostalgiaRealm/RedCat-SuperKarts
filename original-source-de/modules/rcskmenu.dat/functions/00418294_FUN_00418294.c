/*
 * FUN_00418294 at 00418294
 * undefined __register FUN_00418294(int * param_1, RECT * param_2)
 * Address ranges: 00418294-004182ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418294(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_00418788(param_1,9);
  hbr = (HBRUSH)FUN_00417bf4(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}

