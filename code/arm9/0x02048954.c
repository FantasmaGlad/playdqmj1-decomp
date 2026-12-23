#pragma pseudocode raw

byte FUN_02048954(uint param_1)

{
  if (param_1 < 0x100) {
    return *(byte *)(param_1 * 0x28 + DAT_0216b7c0 + 0x19) & 1;
  }
  return 0;
}
