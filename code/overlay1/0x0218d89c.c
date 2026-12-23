#pragma pseudocode raw

void FUN_0218d89c(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 in_r3;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  
  if ((((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < -1) || (*(short *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) == 0)) {
    iVar3 = FUN_02186b90(DAT_0221e409);
    if (iVar3 == 0) {
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
    }
    else {
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar5 * 4] = 0;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    iVar3 = FUN_02186b90();
    if (iVar3 == 0) {
      uVar5 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe;
    }
    else {
      uVar5 = (uint)DAT_0221e409;
      cVar1 = (&DAT_0221d61d)[uVar5 * 0x1f8];
      uVar4 = 0xfffe;
      (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
      uVar6 = (uint)DAT_0221e409;
      if ((((int)cVar1 << 0x18) >> 0x1c) + -2 < -2) {
        uVar4 = 0xffff;
      }
      (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
      uVar2 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
      bVar8 = uVar2 != 3;
      if (bVar8) {
        uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
      }
      if (bVar8 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  uVar5 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  uVar7 = 0xffffffff;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((((int)(char)(&DAT_0221d61d)[uVar5 * 0x1f8] << 0x18) >> 0x1c < -1) ||
     (uVar7 = 0, *(short *)(&DAT_0221d4dc + uVar5 * 0x1f8) == 0)) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x3d;
      FUN_020361e4(0,DAT_0221e409,0x3d,uVar7,in_r3);
    }
    else {
      DAT_0221e428 = 0x11e;
      FUN_020361e4(0,DAT_0221e409,0x11e,uVar7,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[uVar5 * 4] == -2) {
    if ((uVar5 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x3a;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x11d;
      FUN_020361e4(0);
    }
  }
  else if ((uVar5 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x3b;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x11c;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  iVar3 = (uint)DAT_0221e409 * 0x1f8;
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61d)[iVar3] << 0x18) >> 0x1c) != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4dc + iVar3) < 2) {
    return;
  }
  DAT_0221e428 = 0x3e;
  FUN_020361e4(0);
  return;
}
