/*
 * FUN_0043fdc8 at 0043fdc8
 * undefined1 * __register FUN_0043fdc8(void)
 * Address ranges: 0043fdc8-0043fe5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_0043fdc8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_0047d7e8;
  if (DAT_0047d7ec == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_0047d7e8;
    FUN_0040282c((undefined4 *)&DAT_0047b904,puVar1 + 1,2);
    iVar2 = FUN_0043fdc0((int)puVar1 + 5,0x43fda0);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_0043fdc0((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_0047d7ec;
      puVar3 = puVar4 + 0xd;
      DAT_0047d7ec = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_0047d7e8 = puVar1;
  puVar3 = DAT_0047d7ec;
  puVar1 = (undefined4 *)(DAT_0047d7ec + 5);
  DAT_0047d7ec = (undefined1 *)*(undefined4 *)(DAT_0047d7ec + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}

