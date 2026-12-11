/*
 * FUN_00428fa8 at 00428fa8
 * undefined1 __register FUN_00428fa8(void)
 * Address ranges: 00428fa8-00429017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_00428fa8(void)

{
  char cVar1;
  undefined1 uVar2;
  int in_stack_00000004;
  
  uVar2 = *(int *)(DAT_0047d768 + 4) != 0;
  if ((*(char *)(in_stack_00000004 + -1) != '\0') && (DAT_0047d784 == '\x02')) {
    cVar1 = (**(code **)(*DAT_0047d764 + 0x50))();
    if ((cVar1 == '\0') && (DAT_0047d764[0x24] != 0)) {
      if ((int *)DAT_0047d764[0x24] != (int *)0x0) {
        uVar2 = FUN_00403088((int *)DAT_0047d764[0x24],*(undefined4 *)(DAT_0047d768 + 4),
                             DAT_0047d764);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

