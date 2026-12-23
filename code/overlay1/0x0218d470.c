#pragma pseudocode raw

void FUN_0218d470(void)

{
  uint uVar1;
  ushort uVar2;
  undefined4 in_r3;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if (((int)(char)(&DAT_0221d61d)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c <
      2) {
    uVar1 = (uint)DAT_0221e409;
    if (*(ushort *)(&DAT_0221d4dc + uVar1 * 0x1f8) < 999) {
      uVar2 = (byte)(&DAT_0221d2c0)[uVar1 * 8] & 0xffc0 | 6;
      iVar4 = (((int)(char)(&DAT_0221d61d)[uVar1 * 0x1f8] << 0x18) >> 0x1c) + 2;
      (&DAT_0221d2c0)[uVar1 * 8] = (char)uVar2;
      if (2 < iVar4) {
        uVar2 = 1;
      }
      uVar3 = (uint)DAT_0221e409;
      if (iVar4 < 3) {
        uVar2 = 2;
      }
      (&DAT_0221d2c2)[uVar1 * 4] = uVar2;
      uVar2 = (byte)(&DAT_0221d2c0)[uVar3 * 8] & 0x3f;
      bVar5 = uVar2 != 3;
      if (bVar5) {
        uVar2 = (&DAT_0221d2c2)[uVar3 * 4];
      }
      if (bVar5 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
      goto LAB_0218d580;
    }
  }
  uVar1 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar1 * 8] = (&DAT_0221d2c0)[uVar1 * 8] & 0xc0 | 6;
  (&DAT_0221d2c2)[uVar1 * 4] = 0;
  (&DAT_0221d2bc)[uVar1 * 2] = (&DAT_0221d2bc)[uVar1 * 2] & 0xfffffffe | 1;
LAB_0218d580:
  iVar4 = (uint)DAT_0221e409 * 0x1f8;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((1 < ((int)(char)(&DAT_0221d61d)[iVar4] << 0x18) >> 0x1c) ||
     (0x3e6 < *(ushort *)(&DAT_0221d4dc + iVar4))) {
    DAT_0221e428 = 0x3c;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409,0x13,0x3c,in_r3);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] == 2) {
    DAT_0221e428 = 0x38;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x39;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  iVar4 = (uint)DAT_0221e409 * 0x1f8;
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] +
      (((int)(char)(&DAT_0221d61d)[iVar4] << 0x18) >> 0x1c) != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4dc + iVar4) < 999) {
    DAT_0221e428 = 0x3e;
    FUN_020361e4(0);
    return;
  }
  return;
}
