/*
 * FUN_00464378 at 00464378
 * undefined __register FUN_00464378(int * param_1)
 * Address ranges: 00464378-00464405
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00464378(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined *local_20;
  tagRECT local_1c;
  tagSIZE local_c;
  
  puStack_28 = &stack0xfffffffc;
  local_20 = (undefined *)0x0;
  puStack_2c = &LAB_00464406;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  FUN_00463f14(param_1,&local_1c);
  OffsetRect(&local_1c,-2,0);
  FUN_0042a860((int)param_1,(int *)&local_20);
  FUN_004184d0((int *)param_1[0x83],local_20,&local_c);
  local_1c.right = local_1c.left + local_c.cx + 5;
  InflateRect(&local_1c,-1,-1);
  local_1c.bottom = local_1c.bottom + 1;
  FUN_00418224((int *)param_1[0x83],&local_1c);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &LAB_0046440d;
  puStack_2c = (undefined1 *)0x464405;
  FUN_00403b50((int *)&local_20);
  return;
}

