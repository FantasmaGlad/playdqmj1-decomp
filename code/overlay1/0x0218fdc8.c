#pragma pseudocode raw

void FUN_0218fdc8(void)

{
  FUN_021890e4();
  if ((&DAT_0221d45b)[(uint)DAT_0221e409 * 0x1f8] == 0x02) {
    (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] =
         (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
         ((short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] >> 1);
    return;
  }
  return;
}
