#pragma pseudocode raw

void FUN_0219be54(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar4 = (uint)DAT_0221e408;
  cVar1 = (&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (-1 < cVar1) {
    if ((((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
         0x1c < -1) ||
       (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 2)) {
      iVar3 = FUN_02186b28();
      if (iVar3 == 0) {
        uVar4 = (uint)DAT_0221e408;
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
      }
      else {
        uVar4 = (uint)DAT_0221e408;
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0 | 6;
        (&DAT_0221d2c2)[uVar4 * 4] = 0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      iVar3 = FUN_02186b28();
      if (iVar3 == 0) {
        uVar4 = (uint)DAT_0221e408;
        (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
      }
      else {
        cVar1 = (&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8];
        (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
             (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 6;
        uVar4 = (uint)DAT_0221e408;
        uVar6 = 0xfffe;
        if ((((int)cVar1 << 0x18) >> 0x1c) + -2 < -2) {
          uVar6 = 0xffff;
        }
        (&DAT_0221d2c2)[uVar4 * 4] = uVar6;
        uVar2 = (byte)(&DAT_0221d2c0)[uVar4 * 8] & 0x3f;
        bVar7 = uVar2 != 3;
        if (bVar7) {
          uVar2 = (&DAT_0221d2c2)[uVar4 * 4];
        }
        if (bVar7 && uVar2 != 0) {
          (&DAT_0221d2bc)[uVar4 * 2] =
               (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
        }
      }
    }
  }
  uVar4 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  uVar5 = 0xffffffff;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((((int)(char)(&DAT_0221d61b)[uVar4 * 0x1f8] << 0x18) >> 0x1c < -1) ||
     (uVar5 = (uint)*(ushort *)(&DAT_0221d4d8 + uVar4 * 0x1f8), uVar5 < 2)) {
    if ((uVar4 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x2f;
      FUN_020361e4(0,DAT_0221e409,0x2f,uVar5,in_r3);
    }
    else {
      DAT_0221e428 = 0x118;
      FUN_020361e4(0,DAT_0221e409,0x118,uVar5,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] == -2) {
    if ((uVar4 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x2c;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x117;
      FUN_020361e4(0);
    }
  }
  else if ((uVar4 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x2d;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x116;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 2) {
    return;
  }
  DAT_0221e428 = 0x30;
  FUN_020361e4(0);
  return;
}
