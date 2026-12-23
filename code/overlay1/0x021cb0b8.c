#pragma pseudocode raw

void FUN_021cb0b8(void)

{
  if (DAT_0221d0d2 == 0x00) {
    FUN_021c83c4(DAT_0221e409);
    DAT_0221d0d2 = 1;
    return;
  }
  if (DAT_0221d0d2 != 0x01) {
    return;
  }
  FUN_021c8454();
  if (DAT_0221d0eb == 0x00) {
    DAT_0221d0d2 = 0x02;
  }
  return;
}
