/*
 * FUN_00471f20 at 00471f20
 * undefined FUN_00471f20(void)
 * Address ranges: 00471f20-00471fe5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00471f20(int param_1)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  
  puVar2 = PTR_DAT_0047c678;
  FUN_00471dc0(param_1);
  FUN_00471e90(param_1);
  cVar3 = FUN_0045cf50(*(int *)(*(int *)puVar2 + 0x7c));
  if (cVar3 == '\x01') {
    iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 0x7c) + 0x14);
    if (iVar1 != -1) {
      FUN_004578e8(*(int *)(*(int *)puVar2 + 0x98),iVar1);
      FUN_00457920(*(undefined4 *)(*(int *)puVar2 + 0x98),
                   *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x7c) + 0x14));
    }
  }
  else {
    FUN_004578f8();
  }
  cVar3 = FUN_0045cf50(*(int *)(*(int *)puVar2 + 0x7c));
  if (cVar3 == '\x01') {
    FUN_0045cf54(*(int *)(*(int *)puVar2 + 0x7c),3);
  }
  else if (cVar3 == '\x02') {
    FUN_0045cf54(*(int *)(*(int *)puVar2 + 0x7c),4);
  }
  FUN_00458474(*(int *)(*(int *)puVar2 + 0x90),*(int *)(*(int *)(*(int *)puVar2 + 0x80) + 0x14));
  FUN_00472910(param_1);
  FUN_00472480(param_1);
  FUN_00472610(param_1);
  return 1;
}

