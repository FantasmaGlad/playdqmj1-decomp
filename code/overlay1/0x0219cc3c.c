#pragma pseudocode raw

void FUN_0219cc3c(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_r3;
  bool bVar5;
  
  uVar3 = (uint)DAT_0221e408;
  cVar1 = (&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if ((((int)cVar1 << 0x18) >> 0x1c < -1) ||
     (*(short *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) == 0)) {
    iVar4 = FUN_02186b5c(DAT_0221e409);
    if (iVar4 == 0) {
      uVar3 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      uVar3 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar3 * 4] = 0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    iVar4 = FUN_02186b5c();
    uVar3 = (uint)DAT_0221e408;
    if (iVar4 == 0) {
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      iVar4 = uVar3 * 8;
      (&DAT_0221d2c0)[iVar4] = (&DAT_0221d2c0)[iVar4] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar3 * 4] = 0xffff;
      uVar2 = (byte)(&DAT_0221d2c0)[iVar4] & 0x3f;
      bVar5 = uVar2 != 3;
      if (bVar5) {
        uVar2 = (&DAT_0221d2c2)[uVar3 * 4];
      }
      if (bVar5 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  uVar3 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  iVar4 = (int)(char)(&DAT_0221d61c)[uVar3 * 0x1f8] << 0x18;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((iVar4 >> 0x1c < -1) || (*(short *)(&DAT_0221d4da + uVar3 * 0x1f8) == 0))
  {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x36;
      FUN_020361e4(0,DAT_0221e409,0x36,iVar4,in_r3);
    }
    else {
      DAT_0221e428 = 0x11b;
      FUN_020361e4(0,DAT_0221e409,0x11b,iVar4,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((uVar3 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x34;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x119;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) < 2) {
    return;
  }
  DAT_0221e428 = 0x37;
  FUN_020361e4(0);
  return;
}
