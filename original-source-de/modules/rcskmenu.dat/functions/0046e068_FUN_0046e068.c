/*
 * FUN_0046e068 at 0046e068
 * undefined __register FUN_0046e068(int param_1)
 * Address ranges: 0046e068-0046e093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046e068(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_0046d28c(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}

