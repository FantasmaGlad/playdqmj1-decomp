#pragma pseudocode raw

void FUN_0218b9e0(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      2) {
    uVar3 = (uint)DAT_0221e409;
    iVar1 = uVar3 * 8;
    (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar3 * 4] = 1;
    uVar2 = (byte)(&DAT_0221d2c0)[iVar1] & 0x3f;
    bVar4 = uVar2 != 3;
    if (bVar4) {
      uVar2 = (&DAT_0221d2c2)[uVar3 * 4];
    }
    if (bVar4 && uVar2 != 0) {
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    uVar3 = (uint)DAT_0221e409;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar3 * 4] = 0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      2) {
    DAT_0221e428 = 0x24;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
        (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
        0x1c) == 0) {
      DAT_0221e428 = 0x29;
      FUN_020361e4(0);
    }
  }
  else {
    DAT_0221e428 = 0x27;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
  }
  FUN_021a6540();
  return;
}
