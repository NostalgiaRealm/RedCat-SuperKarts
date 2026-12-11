/*
 * FUN_004542dc at 004542dc
 * undefined FUN_004542dc(void)
 * Address ranges: 004542dc-00454337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004542e8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004542e8 (masked byte match, German edition seed) */

void FUN_004542dc(uint *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  uint *puStack_8;
  
  puStack_18 = (undefined1 *)0x4542ef;
  puStack_8 = param_1;
  FUN_00403f84((int)param_1);
  puStack_1c = &UNK_00454338;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cVar1 = '\0';
  bVar3 = true;
  ppuVar2 = &PTR_s_NORMALRACE_0047bce8;
  puStack_18 = &stack0xfffffffc;
  do {
    FUN_00403ee0((uint *)*ppuVar2,puStack_8);
    if (bVar3) break;
    cVar1 = cVar1 + '\x01';
    ppuVar2 = ppuVar2 + 1;
    bVar3 = cVar1 == '\x05';
  } while (!bVar3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0045433f;
  puStack_1c = (undefined *)0x454337;
  FUN_00403b50((int *)&puStack_8);
  return;
}

