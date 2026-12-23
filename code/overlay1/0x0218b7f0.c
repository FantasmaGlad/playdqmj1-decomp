#pragma pseudocode raw

void FUN_0218b7f0(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      2) {
    uVar4 = (uint)DAT_0221e409;
    cVar1 = (&DAT_0221d61a)[uVar4 * 0x1f8];
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 6;
    if ((((int)cVar1 << 0x18) >> 0x1c) + 2 < 3) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    uVar5 = (uint)DAT_0221e409;
    (&DAT_0221d2c2)[uVar4 * 4] = uVar3;
    uVar2 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
    bVar6 = uVar2 != 3;
    if (bVar6) {
      uVar2 = (&DAT_0221d2c2)[uVar5 * 4];
    }
    if (bVar6 && uVar2 != 0) {
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    uVar4 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar4 * 4] = 0;
    (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (1 < ((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
          0x1c) {
    DAT_0221e428 = 0x27;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] == 2) {
    DAT_0221e428 = 0x23;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x24;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      == 0) {
    DAT_0221e428 = 0x29;
    FUN_020361e4(0);
    return;
  }
  return;
}
