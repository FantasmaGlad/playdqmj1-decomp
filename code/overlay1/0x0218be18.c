#pragma pseudocode raw

void FUN_0218be18(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      -1) {
    iVar2 = FUN_02186af4(DAT_0221e409);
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
    iVar2 = FUN_02186af4(DAT_0221e409);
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
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  uVar3 = DAT_0221e409 & 4;
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      -1) {
    if (uVar3 == DAT_0221e402) {
      DAT_0221e428 = 0x28;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x115;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  else {
    if (uVar3 == DAT_0221e402) {
      DAT_0221e428 = 0x26;
      FUN_020361e4(0);
    }
    else {
      DAT_0221e428 = 0x113;
      FUN_020361e4(0);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
        (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
        0x1c) == 0) {
      DAT_0221e428 = 0x29;
      FUN_020361e4(0);
    }
  }
  FUN_021a6540();
  return;
}
