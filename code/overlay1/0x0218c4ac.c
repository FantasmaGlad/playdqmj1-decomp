#pragma pseudocode raw

void FUN_0218c4ac(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 in_r3;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (-1 < (char)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8]) {
    if ((((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
         0x1c < -1) ||
       (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 2)) {
      iVar3 = FUN_02186b28();
      if (iVar3 == 0) {
        uVar5 = (uint)DAT_0221e409;
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
      }
      else {
        uVar5 = (uint)DAT_0221e409;
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
        (&DAT_0221d2c2)[uVar5 * 4] = 0;
        (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      iVar3 = FUN_02186b28();
      if (iVar3 == 0) {
        uVar5 = (uint)DAT_0221e409;
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
      }
      else {
        uVar5 = (uint)DAT_0221e409;
        cVar1 = (&DAT_0221d61b)[uVar5 * 0x1f8];
        uVar4 = 0xfffe;
        (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
        uVar6 = (uint)DAT_0221e409;
        if ((((int)cVar1 << 0x18) >> 0x1c) + -2 < -2) {
          uVar4 = 0xffff;
        }
        (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
        uVar2 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
        bVar7 = uVar2 != 3;
        if (bVar7) {
          uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
        }
        if (bVar7 && uVar2 != 0) {
          (&DAT_0221d2bc)[uVar6 * 2] =
               (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1;
        }
      }
    }
  }
  uVar5 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  uVar6 = 0xffffffff;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((((int)(char)(&DAT_0221d61b)[uVar5 * 0x1f8] << 0x18) >> 0x1c < -1) ||
     (uVar6 = (uint)*(ushort *)(&DAT_0221d4d8 + uVar5 * 0x1f8), uVar6 < 2)) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x2f;
      FUN_020361e4(0,DAT_0221e409,0x2f,uVar6,in_r3);
    }
    else {
      DAT_0221e428 = 0x118;
      FUN_020361e4(0,DAT_0221e409,0x118,uVar6,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[uVar5 * 4] == -2) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x2c;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x117;
      FUN_020361e4(0);
    }
  }
  else if ((uVar5 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x2d;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x116;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  iVar3 = (uint)DAT_0221e409 * 0x1f8;
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61b)[iVar3] << 0x18) >> 0x1c) != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4d8 + iVar3) < 2) {
    return;
  }
  DAT_0221e428 = 0x30;
  FUN_020361e4(0);
  return;
}
