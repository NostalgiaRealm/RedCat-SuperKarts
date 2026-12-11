/*
 * FUN_0047a1c8 at 0047a1c8
 * undefined FUN_0047a1c8(void)
 * Address ranges: 0047a1c8-0047a22f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00479d30 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00479d30 (masked byte match, German edition seed) */

void FUN_0047a1c8(undefined4 *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_c = (undefined *)0x0;
  puStack_1c = &LAB_0047a230;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004028e4(0,(int *)&puStack_c);
  FUN_004081c4(puStack_c,&iStack_8);
  FUN_00403dd8(&iStack_8,(undefined4 *)&DAT_0047a248);
  FUN_0044d990(param_1,"(IMAGEBASE)",iStack_8,param_2);
  *in_FS_OFFSET = param_2;
  puStack_1c = &LAB_0047a237;
  uStack_20 = 0x47a22f;
  FUN_00403b74((int *)&puStack_c,2);
  return;
}

