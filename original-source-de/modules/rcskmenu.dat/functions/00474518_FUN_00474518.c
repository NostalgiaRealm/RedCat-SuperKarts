/*
 * FUN_00474518 at 00474518
 * undefined __register FUN_00474518(void)
 * Address ranges: 00474518-004745c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00474518(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004578e4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98));
  if (iVar1 != -1) {
    FUN_00457cc4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar1);
    iVar2 = FUN_00457c7c(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar1);
    if (iVar2 < 0) {
      iVar2 = FUN_00457ca0(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar1);
    }
    FUN_004578e8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar2);
    FUN_00457920(*(undefined4 *)(*(int *)PTR_DAT_0047c678 + 0x98),iVar2);
    *(int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c) + 0x14) = iVar2;
    FUN_0045aa8c(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80));
  }
  return;
}

