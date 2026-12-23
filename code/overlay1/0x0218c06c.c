#pragma pseudocode raw

void FUN_0218c06c(void)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  
  if (-1 < (char)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8]) {
    uVar1 = (uint)DAT_0221e409;
    iVar4 = ((int)(char)(&DAT_0221d61b)[uVar1 * 0x1f8] << 0x18) >> 0x1c;
    if ((iVar4 < 2) && (*(ushort *)(&DAT_0221d4d8 + uVar1 * 0x1f8) < 999)) {
      iVar4 = iVar4 + 2;
      uVar3 = (ushort)(byte)(&DAT_0221d2c0)[uVar1 * 8];
      (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0 | 6;
      if (2 < iVar4) {
        uVar3 = 1;
      }
      uVar2 = (uint)DAT_0221e409;
      if (iVar4 < 3) {
        uVar3 = 2;
      }
      (&DAT_0221d2c2)[uVar1 * 4] = uVar3;
      uVar3 = (byte)(&DAT_0221d2c0)[uVar2 * 8] & 0x3f;
      bVar5 = uVar3 != 3;
      if (bVar5) {
        uVar3 = (&DAT_0221d2c2)[uVar2 * 4];
      }
      if (bVar5 && uVar3 != 0) {
        (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      uVar2 = (uint)DAT_0221e409;
      (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar2 * 4] = 0;
      (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
    }
  }
  iVar4 = (uint)DAT_0221e409 * 0x1f8;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((1 < ((int)(char)(&DAT_0221d61b)[iVar4] << 0x18) >> 0x1c) ||
     (0x3e6 < *(ushort *)(&DAT_0221d4d8 + iVar4))) {
    DAT_0221e428 = 0x2e;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] == 2) {
    DAT_0221e428 = 0x2a;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x2b;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  iVar4 = (uint)DAT_0221e409 * 0x1f8;
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61b)[iVar4] << 0x18) >> 0x1c) != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4d8 + iVar4) < 999) {
    DAT_0221e428 = 0x30;
    FUN_020361e4(0);
    return;
  }
  return;
}
