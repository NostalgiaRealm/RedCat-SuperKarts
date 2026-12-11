/*
 * FUN_00438f90 at 00438f90
 * undefined __register FUN_00438f90(int * param_1)
 * Address ranges: 00438f90-00438fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00438f90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  FUN_00414bd8((int)param_1);
  iVar1 = FUN_0043a9e8((int)param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_0043a9e8((int)param_1);
    FUN_00403088(param_1,uVar2,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
  if ((char)param_1[0x1a] != '\0') {
    FUN_00438fcc(param_1);
  }
  return;
}

