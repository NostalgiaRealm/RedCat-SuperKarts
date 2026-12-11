/*
 * FUN_004279ac at 004279ac
 * undefined __register FUN_004279ac(char * param_1)
 * Address ranges: 004279ac-004279be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004279ac(char *param_1)

{
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return;
}

