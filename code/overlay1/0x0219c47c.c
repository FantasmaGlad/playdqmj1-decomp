#pragma pseudocode raw

void FUN_0219c47c(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  bool bVar5;
  
  uVar3 = (uint)DAT_0221e408;
  cVar1 = (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if ((((int)cVar1 << 0x18) >> 0x1c < 2) &&
     (*(ushort *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) < 999)) {
    cVar1 = (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8];
    (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
         (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 6;
    uVar3 = (uint)DAT_0221e408;
    if ((((int)cVar1 << 0x18) >> 0x1c) + 2 < 3) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    (&DAT_0221d2c2)[uVar3 * 4] = uVar4;
    uVar2 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
    bVar5 = uVar2 != 3;
    if (bVar5) {
      uVar2 = (&DAT_0221d2c2)[uVar3 * 4];
    }
    if (bVar5 && uVar2 != 0) {
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar3 * 4] = 0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((1 < ((int)(char)(&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
           0x1c) ||
     (0x3e6 < *(ushort *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8))) {
    DAT_0221e428 = 0x35;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] == 2) {
    DAT_0221e428 = 0x31;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x32;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) < 999) {
    DAT_0221e428 = 0x37;
    FUN_020361e4(0);
    return;
  }
  return;
}
