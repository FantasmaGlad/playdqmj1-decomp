#pragma pseudocode raw

void FUN_021dad34(void)

{
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] >> 2) {
    DAT_0221d0cf = 0xdb;
    FUN_021dadcc();
    return;
  }
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] >> 1) {
    DAT_0221d0cf = 0xdc;
    FUN_021db0d8();
    return;
  }
  DAT_0221d0cf = 0xdd;
  FUN_021db46c();
  return;
}
