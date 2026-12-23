#pragma pseudocode raw

void FUN_0218f7b4(void)

{
  byte bVar1;
  
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  bVar1 = (&DAT_0221d61f)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
       (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] & 0xfffffffe | 1;
  if ((bVar1 & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x6d;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    DAT_0221e428 = 0x6f;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0,DAT_0221e409);
  }
  if (((byte)(&DAT_0221d620)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 != 0) {
    DAT_0221e428 = 0x71;
    FUN_020361e4(0);
  }
  FUN_021a6540();
  return;
}
