/*
 * FUN_0045a988 at 0045a988
 * undefined __register FUN_0045a988(int param_1)
 * Address ranges: 0045a988-0045a9ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045a988(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined *local_c;
  undefined4 *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  puStack_18 = &LAB_0045a9ee;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_c);
  FUN_004081c4(local_c,(int *)&local_8);
  FUN_00403dd8((int *)&local_8,(undefined4 *)"race.ini");
  FUN_0045a60c(param_1,local_8);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_0045a9f5;
  puStack_18 = (undefined1 *)0x45a9ed;
  FUN_00403b74((int *)&local_c,2);
  return;
}

