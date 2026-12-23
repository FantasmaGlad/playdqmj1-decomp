#pragma pseudocode raw

void FUN_0219b9c8(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = (uint)DAT_0221e408;
  cVar1 = (&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar6 * 8] = (&DAT_0221d2c0)[uVar6 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe;
  if (-1 < cVar1) {
    iVar5 = (uint)DAT_0221e409 * 0x1f8;
    iVar3 = ((int)(char)(&DAT_0221d61b)[iVar5] << 0x18) >> 0x1c;
    if ((iVar3 < 2) && (*(ushort *)(&DAT_0221d4d8 + iVar5) < 999)) {
      iVar3 = iVar3 + 2;
      if (2 < iVar3) {
        iVar5 = 1;
      }
      uVar4 = (undefined2)iVar5;
      (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
           (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 6;
      uVar6 = (uint)DAT_0221e408;
      if (iVar3 < 3) {
        uVar4 = 2;
      }
      (&DAT_0221d2c2)[uVar6 * 4] = uVar4;
      uVar2 = (byte)(&DAT_0221d2c0)[uVar6 * 8] & 0x3f;
      bVar7 = uVar2 != 3;
      if (bVar7) {
        uVar2 = (&DAT_0221d2c2)[uVar6 * 4];
      }
      if (bVar7 && uVar2 != 0) {
        (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      uVar6 = (uint)DAT_0221e408;
      (&DAT_0221d2c0)[uVar6 * 8] = (&DAT_0221d2c0)[uVar6 * 8] & 0xc0 | 6;
      (&DAT_0221d2c2)[uVar6 * 4] = 0;
      (&DAT_0221d2bc)[uVar6 * 2] = (&DAT_0221d2bc)[uVar6 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((1 < ((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
           0x1c) ||
     (0x3e6 < *(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8))) {
    DAT_0221e428 = 0x2e;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409,0x13,0x2e,in_r3);
    return;
  }
  if ((&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] == 2) {
    DAT_0221e428 = 0x2a;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x2b;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(&DAT_0221d4d8 + (uint)DAT_0221e409 * 0x1f8) < 999) {
    DAT_0221e428 = 0x30;
    FUN_020361e4(0);
    return;
  }
  return;
}
