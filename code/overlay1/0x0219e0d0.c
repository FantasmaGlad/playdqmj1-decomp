#pragma pseudocode raw

void FUN_0219e0d0(void)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0221e408;
  bVar1 = (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
  if ((bVar1 & 0x3f) >> 4 < 2) {
    uVar2 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar2 * 4] = 1;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  else {
    uVar2 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar2 * 4] = 0;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  uVar2 = ((byte)(&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (uVar2 < 2) {
    if (uVar2 == 0) {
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
