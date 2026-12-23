#pragma pseudocode raw

void FUN_0218d6b4(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  bool bVar4;
  
  if ((((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < 2) && (uVar3 = (uint)DAT_0221e409,
               *(ushort *)(&DAT_0221d4dc + uVar3 * 0x1f8) < 999)) {
    iVar2 = uVar3 * 8;
    (&DAT_0221d2c0)[iVar2] = (&DAT_0221d2c0)[iVar2] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar3 * 4] = 1;
    uVar1 = (byte)(&DAT_0221d2c0)[iVar2] & 0x3f;
    bVar4 = uVar1 != 3;
    if (bVar4) {
      uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
    }
    if (bVar4 && uVar1 != 0) {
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
  if ((((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < 2) && (*(ushort *)(&DAT_0221d4dc + (uint)DAT_0221e409 * 0x1f8) < 999))
  {
    DAT_0221e428 = 0x39;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    iVar2 = (uint)DAT_0221e409 * 0x1f8;
    if (((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
         (((int)(char)(&DAT_0221d61d)[iVar2] << 0x18) >> 0x1c) == 0) &&
       (*(ushort *)(&DAT_0221d4dc + iVar2) < 999)) {
      DAT_0221e428 = 0x3e;
      FUN_020361e4(0);
    }
  }
  else {
    DAT_0221e428 = 0x3c;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409,0x13,0x3c,in_r3);
  }
  FUN_021a6540();
  return;
}
