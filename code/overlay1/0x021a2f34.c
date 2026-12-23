#pragma pseudocode raw

void FUN_021a2f34(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = DAT_0221e409;
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  iVar2 = FUN_02186ae8(bVar1);
  if (iVar2 == 0) {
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
  if (((byte)(&DAT_0221d620)[(uint)DAT_0221e408 * 0x1f8] & 0x3f) >> 4 == 0) {
    if ((DAT_0221e409 & 4) == DAT_0221e403) {
      DAT_0221e428 = 0x75;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x74;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    if ((DAT_0221e409 & 4) == DAT_0221e403) {
      DAT_0221e428 = 0x77;
    }
    else {
      DAT_0221e428 = 0x76;
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e408);
    FUN_020361e4(0,DAT_0221e409);
    FUN_02036304(DAT_0221e408);
  }
  if (((byte)(&DAT_0221d61f)[(uint)DAT_0221e408 * 0x1f8] & 0x1f) >> 4 == 0) {
    return;
  }
  DAT_0221e428 = 0x71;
  FUN_020361e4(0,DAT_0221e409);
  FUN_020361e4(0,DAT_0221e408);
  return;
}
