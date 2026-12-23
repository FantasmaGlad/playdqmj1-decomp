#pragma pseudocode raw

void FUN_0219bc34(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined4 in_r3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = (uint)DAT_0221e408;
  cVar2 = (&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (-1 < cVar2) {
    if ((((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
         0x1c < 2) &&
       (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 999)) {
      uVar4 = (uint)DAT_0221e408;
      iVar1 = uVar4 * 8;
      (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar4 * 4] = 1;
      uVar3 = (byte)(&DAT_0221d2c0)[iVar1] & 0x3f;
      bVar5 = uVar3 != 3;
      if (bVar5) {
        uVar3 = (&DAT_0221d2c2)[uVar4 * 4];
      }
      if (bVar5 && uVar3 != 0) {
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      uVar4 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar4 * 4] = 0;
      (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((1 < ((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
           0x1c) ||
     (0x3e6 < *(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8))) {
    DAT_0221e428 = 0x2e;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409,0x13,0x2e,in_r3);
    return;
  }
  DAT_0221e428 = 0x2b;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 999) {
    DAT_0221e428 = 0x30;
    FUN_020361e4(0);
    return;
  }
  return;
}
