#pragma pseudocode raw

void FUN_0219af10(void)

{
  if ((((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 5 == 0) &&
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x7f) >> 6 == 0)) {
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
  DAT_0221e428 = 0x20;
  DAT_0221e42e = 0x19;
  FUN_02036304(DAT_0221e409);
  return;
}
