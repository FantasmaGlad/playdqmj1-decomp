#pragma pseudocode raw

void FUN_0219ece8(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  
  uVar2 = (uint)DAT_0221e408;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  bVar1 = (&DAT_0221d61f)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  if ((bVar1 & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0x6d;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0,DAT_0221e409,0x19,0x6d,in_r3);
  }
  else {
    DAT_0221e428 = 0x6f;
    DAT_0221e42e = 0x19;
    FUN_020361e4(0,DAT_0221e409,0x19,0x6f,in_r3);
  }
  if (((byte)(&DAT_0221d61f)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0) {
    return;
  }
  DAT_0221e428 = 0x71;
  FUN_020361e4(0,DAT_0221e409);
  FUN_020361e4(0,DAT_0221e408);
  return;
}
