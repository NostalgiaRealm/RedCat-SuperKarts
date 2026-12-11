/*
 * FUN_0042ab34 at 0042ab34
 * undefined FUN_0042ab34(void)
 * Address ranges: 0042ab34-0042ab57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043f920 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043f920 (masked byte match, German edition seed) */

void FUN_0042ab34(int *param_1,char param_2)

{
  if (param_1[9] != 0) {
    if (param_2 == '\0') {
      FUN_0042aab4(param_1,0);
    }
    else {
      FUN_0042aab4(param_1,*(int *)(*(int *)(param_1[9] + 0x134) + 8) + -1);
    }
  }
  return;
}

