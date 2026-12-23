#pragma pseudocode raw

void FUN_0218dbbc(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  bool bVar4;
  
  if ((((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < -1) || (*(short *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) == 0)) {
    iVar2 = FUN_02186b90(DAT_0221e409);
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
    iVar2 = FUN_02186b90();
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
  iVar2 = uVar3 * 0x1f8;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((((int)(char)(&DAT_0221d61d)[iVar2] << 0x18) >> 0x1c < -1) ||
     (*(short *)(&DAT_0221d4dc + iVar2) == 0)) {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x3d;
      FUN_020361e4(0,DAT_0221e409,0x3d,iVar2,in_r3);
    }
    else {
      DAT_0221e428 = 0x11e;
      FUN_020361e4(0,DAT_0221e409,0x11e,iVar2,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x3b;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x11c;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    iVar2 = (uint)DAT_0221e409 * 0x1f8;
    if (((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
         (((int)(char)(&DAT_0221d61d)[iVar2] << 0x18) >> 0x1c) == 0) &&
       (1 < *(ushort *)(&DAT_0221d4dc + iVar2))) {
      DAT_0221e428 = 0x3e;
      FUN_020361e4(0);
    }
  }
  FUN_021a6540();
  return;
}
