/*
 * FUN_00416748 at 00416748
 * undefined __register FUN_00416748(HGDIOBJ param_1)
 * Address ranges: 00416748-0041675a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416748(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_0047d658)) {
    DeleteObject(param_1);
  }
  return;
}

