/*
 * FUN_00466f00 at 00466f00
 * undefined __register FUN_00466f00(int * param_1)
 * Address ranges: 00466f00-00466f42;00466f5e-00466f85;00466f9f-00466fa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466f00(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x466f12;
  FUN_0042fea0((int)param_1);
  if ((char)param_1[0x5a] == '\0') {
    puStack_1c = &LAB_00466f86;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  else {
    puStack_1c = &LAB_00466f43;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}

