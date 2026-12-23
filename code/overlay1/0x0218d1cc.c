#pragma pseudocode raw

void FUN_0218d1cc(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  bool bVar4;
  
  if ((((int)(char)(&DAT_0221d61c)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < -1) || (*(short *)(&DAT_0221d4da + (uint)DAT_0221e409 * 0x1f8) == 0)) {
    iVar2 = FUN_02186b5c(DAT_0221e409);
    if (iVar2 == 0) {
      uVar3 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      uVar3 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar3 * 4] = 0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    iVar2 = FUN_02186b5c();
    uVar3 = (uint)DAT_0221e409;
    if (iVar2 == 0) {
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      iVar2 = uVar3 * 8;
      (&DAT_0221d2c0)[iVar2] = (&DAT_0221d2c0)[iVar2] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar3 * 4] = 0xffff;
      uVar1 = (byte)(&DAT_0221d2c0)[iVar2] & 0x3f;
      bVar4 = uVar1 != 3;
      if (bVar4) {
        uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
      }
      if (bVar4 && uVar1 != 0) {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  uVar3 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  iVar2 = (int)(char)(&DAT_0221d61c)[uVar3 * 0x1f8] << 0x18;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((iVar2 >> 0x1c < -1) || (*(short *)(&DAT_0221d4da + uVar3 * 0x1f8) == 0))
  {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x36;
      FUN_020361e4(0,DAT_0221e409,0x36,iVar2,in_r3);
    }
    else {
      DAT_0221e428 = 0x11b;
      FUN_020361e4(0,DAT_0221e409,0x11b,iVar2,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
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
    iVar2 = (uint)DAT_0221e409 * 0x1f8;
    if (((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
         (((int)(char)(&DAT_0221d61c)[iVar2] << 0x18) >> 0x1c) == 0) &&
       (1 < *(ushort *)(&DAT_0221d4da + iVar2))) {
      DAT_0221e428 = 0x37;
      FUN_020361e4(0);
    }
  }
  FUN_021a6540();
  return;
}
