#pragma pseudocode raw

void FUN_021dc188(void)

{
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e408 * 0xfc] >> 2) {
    DAT_0221d0cf = 0xe0;
    FUN_021dc220();
    return;
  }
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] <
      (int)(uint)(ushort)(&DAT_0221d4d0)[(uint)DAT_0221e408 * 0xfc] >> 1) {
    DAT_0221d0cf = 0xe1;
    FUN_021dc52c();
    return;
  }
  DAT_0221d0cf = 0xe2;
  FUN_021dc8c0();
  return;
}
