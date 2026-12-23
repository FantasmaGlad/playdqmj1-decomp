#pragma pseudocode raw

void FUN_02195fa4(void)

{
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d61f)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x6d;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x6f;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0);
  }
  if (((byte)(&DAT_0221d620)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 == 0) {
    return;
  }
  DAT_0221e428 = 0x71;
  FUN_020361e4(0);
  return;
}
