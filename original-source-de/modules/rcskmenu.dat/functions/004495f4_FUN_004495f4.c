/*
 * FUN_004495f4 at 004495f4
 * undefined __register FUN_004495f4(int param_1)
 * Address ranges: 004495f4-00449625
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004495f4(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_004494c8(param_1);
  if (*(char *)(param_1 + 0x79) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_00449844(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x79) == '\x01') {
    FUN_00449628(param_1);
  }
  return;
}

