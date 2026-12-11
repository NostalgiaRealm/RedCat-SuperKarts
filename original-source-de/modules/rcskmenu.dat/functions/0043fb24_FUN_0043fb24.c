/*
 * FUN_0043fb24 at 0043fb24
 * undefined __register FUN_0043fb24(undefined4 param_1)
 * Address ranges: 0043fb24-0043fb8f;0043fba9-0043fbc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043fb24(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  uVar2 = DAT_0047b900;
  uVar1 = DAT_0047b8f4;
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_0047b900 = 0;
  puStack_24 = &LAB_0043fbc7;
  local_28 = *in_FS_OFFSET;
  DAT_0047b8f4 = param_1;
  *in_FS_OFFSET = &local_28;
  puStack_30 = &LAB_0043fb90;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_0043fad4;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  DAT_0047b900 = uVar2;
  DAT_0047b8f4 = uVar1;
  return;
}

