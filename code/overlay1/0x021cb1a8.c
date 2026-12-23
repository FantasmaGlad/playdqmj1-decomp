#pragma pseudocode raw

void FUN_021cb1a8(void)

{
  if (DAT_0221d0d2 != 0x00) {
    if (DAT_0221d0d2 != 0x01) {
      return;
    }
    FUN_021c8454();
    if (DAT_0221d0eb == 0x00) {
      DAT_0221d0d2 = 0x02;
    }
    return;
  }
  if ((((&DAT_0221d2c0)[(uint)DAT_0221e409 * 8] & 0x3f) == 4) &&
     ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0)) {
    FUN_021c83c4();
    DAT_0221d0d2 = 1;
    return;
  }
  DAT_0221d0d2 = 2;
  return;
}
