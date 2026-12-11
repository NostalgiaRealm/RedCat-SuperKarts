/*
 * FUN_00456f48 at 00456f48
 * undefined __register FUN_00456f48(void)
 * Address ranges: 00456f48-00456f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456f48(void)

{
  double *pdVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  pdVar1 = (double *)&DAT_0047d950;
  do {
    fVar3 = _DAT_00456f8c * ((float10)iVar2 / (float10)256.0) * (float10)2.0;
    FUN_00402978();
    *pdVar1 = (double)fVar3;
    iVar2 = iVar2 + 1;
    pdVar1 = pdVar1 + 1;
  } while (iVar2 != 0x100);
  return;
}

