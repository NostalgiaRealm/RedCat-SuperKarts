/*
 * FUN_00437154 at 00437154
 * undefined __register FUN_00437154(int * param_1, int param_2)
 * Address ranges: 00437154-004371cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00437154(int *param_1,int param_2)

{
  IStream *pIVar1;
  IStream *pstm;
  HIMAGELIST p_Var2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x43716b;
  pIVar1 = (IStream *)FUN_004151c4((int *)&PTR_FUN_0040e784,'\x01',param_2,0);
  puStack_14 = &LAB_004371cd;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pstm = pIVar1;
  if (pIVar1 != (IStream *)0x0) {
    pstm = pIVar1 + 5;
  }
  p_Var2 = ImageList_Read(pstm);
  FUN_00436300(param_1,p_Var2);
  iVar3 = FUN_0043632c(param_1);
  if (iVar3 == 0) {
    piVar4 = FUN_0040ad20((int *)&DAT_0040dadc,'\x01',(undefined4 *)PTR_PTR_0047c8c4);
    FUN_00403604(piVar4);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_14 = (undefined1 *)0x4371cc;
  FUN_00402eac((int *)pIVar1);
  return;
}

