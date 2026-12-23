#pragma pseudocode raw

undefined4 FUN_0203b99c(uint param_1)

{
  if (param_1 < DAT_02099f31) {
    (&DAT_0208f8c1)[param_1 * 0x194] = 0;
    (&DAT_0208f8d0)[param_1 * 0xca] = (&DAT_0208f8d2)[param_1 * 0xca];
    (&DAT_0208f8d4)[param_1 * 0xca] = (&DAT_0208f8d6)[param_1 * 0xca];
    return 1;
  }
  return 0;
}
