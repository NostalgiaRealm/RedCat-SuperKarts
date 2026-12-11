/*
 * FUN_00471ce0 at 00471ce0
 * int __register FUN_00471ce0(int * param_1)
 * Address ranges: 00471ce0-00471d5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_00471ce0(int *param_1)

{
  char cVar1;
  int unaff_ESI;
  
  cVar1 = FUN_00473098((int)param_1);
  if (cVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x33d) != '\0') {
      *(undefined1 *)(param_1 + 0xb5) = 8;
      return param_1[0x8d];
    }
    cVar1 = FUN_004731c4();
    if (cVar1 == '\b') {
      FUN_0045cf54(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),0);
      *(undefined1 *)(param_1 + 0xb5) = 8;
      return unaff_ESI;
    }
    FUN_0045cf54(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),1);
    *(undefined1 *)(param_1 + 0xb5) = 4;
  }
  else {
    FUN_00445570(param_1);
  }
  return 1;
}

