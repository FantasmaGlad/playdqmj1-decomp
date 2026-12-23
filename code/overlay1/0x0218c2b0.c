#pragma pseudocode raw

void FUN_0218c2b0(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (-1 < (char)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8]) {
    uVar3 = (uint)DAT_0221e409;
    if ((((int)(char)(&DAT_0221d61b)[uVar3 * 0x1f8] << 0x18) >> 0x1c < 2) &&
       (*(ushort *)(&DAT_0221d4d8 + uVar3 * 0x1f8) < 999)) {
      iVar2 = uVar3 * 8;
      (&DAT_0221d2c0)[iVar2] = (&DAT_0221d2c0)[iVar2] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar3 * 4] = 1;
      uVar1 = (byte)(&DAT_0221d2c0)[iVar2] & 0x3f;
      bVar5 = uVar1 != 3;
      if (bVar5) {
        uVar1 = (&DAT_0221d2c2)[uVar3 * 4];
      }
      if (bVar5 && uVar1 != 0) {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      uVar4 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar4 * 4] = 0;
      (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c
       < 2) && (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 999))
  {
    DAT_0221e428 = 0x2b;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    iVar2 = (uint)DAT_0221e409 * 0x1f8;
    if (((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
         (((int)(char)(&DAT_0221d61b)[iVar2] << 0x18) >> 0x1c) == 0) &&
       (*(ushort *)(&DAT_0221d4d8 + iVar2) < 999)) {
      DAT_0221e428 = 0x30;
      FUN_020361e4(0);
    }
  }
  else {
    DAT_0221e428 = 0x2e;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
  }
  FUN_021a6540();
  return;
}
