#pragma pseudocode raw

void FUN_0219b2ac(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = (uint)DAT_0221e408;
  cVar2 = (&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8];
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (((int)cVar2 << 0x18) >> 0x1c < 2) {
    iVar1 = uVar5 * 8;
    (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar5 * 4] = 1;
    uVar3 = (byte)(&DAT_0221d2c0)[iVar1] & 0x3f;
    bVar6 = uVar3 != 3;
    if (bVar6) {
      uVar3 = (&DAT_0221d2c2)[uVar5 * 4];
    }
    if (bVar6 && uVar3 != 0) {
      (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
    }
  }
  else {
    (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar5 * 4] = 0;
    (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (1 < ((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
          0x1c) {
    DAT_0221e428 = 0x27;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 0x24;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  if ((int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] +
      (((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      == 0) {
    DAT_0221e428 = 0x29;
    FUN_020361e4(0);
    return;
  }
  return;
}
