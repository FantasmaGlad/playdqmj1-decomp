#pragma pseudocode raw

void FUN_0219b450(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar3 = (uint)DAT_0221e408;
  cVar1 = (&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if (((int)cVar1 << 0x18) >> 0x1c < -1) {
    iVar4 = FUN_02186af4(DAT_0221e409);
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
    iVar4 = FUN_02186af4(DAT_0221e409);
    if (iVar4 == 0) {
      uVar3 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      cVar1 = (&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8];
      (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
           (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 6;
      uVar3 = (uint)DAT_0221e408;
      uVar5 = 0xfffe;
      if ((((int)cVar1 << 0x18) >> 0x1c) + -2 < -2) {
        uVar5 = 0xffff;
      }
      (&DAT_0221d2c2)[uVar3 * 4] = uVar5;
      uVar2 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
      bVar6 = uVar2 != 3;
      if (bVar6) {
        uVar2 = (&DAT_0221d2c2)[uVar3 * 4];
      }
      if (bVar6 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  uVar3 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((int)(char)(&DAT_0221d61a)[uVar3 * 0x1f8] << 0x18) >> 0x1c < -1) {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x115;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x28;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] == -2) {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x25;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x114;
      FUN_020361e4(0);
    }
  }
  else if ((uVar3 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x26;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x113;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      == 0) {
    DAT_0221e428 = 0x29;
    FUN_020361e4(0);
    return;
  }
  return;
}
