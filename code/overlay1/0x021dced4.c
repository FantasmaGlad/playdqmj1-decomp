#pragma pseudocode raw

void FUN_021dced4(void)

{
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] >> 2) {
    DAT_0221d0cf = 0xe5;
    FUN_021dcf6c();
    return;
  }
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] >> 1) {
    DAT_0221d0cf = 0xe6;
    FUN_021dd28c();
    return;
  }
  DAT_0221d0cf = 0xe7;
  FUN_021dd670();
  return;
}
