#pragma pseudocode raw

void FUN_02196088(void)

{
  uint uVar1;
  
  if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
    uVar1 = (uint)DAT_0221e409;
    if (((byte)(&DAT_0221d61e)[uVar1 * 0x1f8] & 0x3f) >> 4 < 2) {
      (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar1 * 4] = 1;
      (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe | 1;
    }
    else {
      (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar1 * 4] = 0;
      (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe | 1;
    }
  }
  uVar1 = ((byte)(&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      DAT_0221e428 = 0x5e;
    }
    else {
      DAT_0221e428 = 0x16f;
      FUN_020361e4(0);
    }
  }
  else {
    DAT_0221e428 = 0x170;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
