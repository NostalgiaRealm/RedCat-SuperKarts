/*
 * FUN_004259a4 at 004259a4
 * undefined FUN_004259a4(void)
 * Address ranges: 004259a4-004259e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00425af4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00425af4 (masked byte match, German edition seed) */

void FUN_004259a4(int *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x1fa);
  if (cVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x1f9) == '\0') {
      FUN_00425a2c(param_1,'\x01');
      return;
    }
    FUN_00425a2c(param_1,'\x02');
  }
  else {
    if (cVar1 == '\x01') {
      FUN_00425a2c(param_1,'\0');
      return;
    }
    if (cVar1 == '\x02') {
      FUN_00425a2c(param_1,'\x01');
    }
  }
  return;
}

