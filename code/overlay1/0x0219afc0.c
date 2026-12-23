#pragma pseudocode raw

void FUN_0219afc0(void)

{
  if ((((byte)(&DAT_0221d616)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0) &&
     (-1 < (char)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8])) {
    (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe;
  }
  else {
    (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
         (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d616)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x22;
    DAT_0221e42e = 0x19;
    FUN_02036304();
    return;
  }
  DAT_0221e428 = 0x21;
  DAT_0221e42e = 0x19;
  FUN_02036304();
  return;
}
