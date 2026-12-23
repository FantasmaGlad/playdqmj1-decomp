#pragma pseudocode raw

int FUN_0204888c(uint param_1)

{
  if (param_1 < 0x100) {
    return (int)*(short *)(param_1 * 0x28 + DAT_0216b7c0 + 0x12);
  }
  return 0;
}
