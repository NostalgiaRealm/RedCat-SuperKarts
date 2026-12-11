/*
 * FUN_0043fc74 at 0043fc74
 * int __register FUN_0043fc74(undefined4 param_1)
 * Address ranges: 0043fc74-0043fcad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0043fc74(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_0047b8f8 = 0;
  DAT_0047b8fc = 0;
  lParam = 0;
  lpfn = FUN_0043fc10;
  DAT_0047b8f4 = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_0047b8f8 != 0) {
    return DAT_0047b8f8;
  }
  return DAT_0047b8fc;
}

