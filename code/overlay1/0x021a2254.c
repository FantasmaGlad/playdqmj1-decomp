#pragma pseudocode raw

void FUN_021a2254(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_0221e408;
  bVar1 = (&DAT_0221d616)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  if ((bVar1 & 0x1f) >> 4 == 0) {
    if ((char)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] < 0x00) {
      iVar2 = FUN_02186d04();
      uVar3 = (uint)DAT_0221e408;
      if (iVar2 == 0) {
        (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
    else {
      iVar2 = FUN_02186d04();
      uVar3 = (uint)DAT_0221e408;
      if (iVar2 == 0) {
        (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
      }
      else {
        (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1
        ;
      }
    }
  }
  else {
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  uVar3 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((char)(&DAT_0221d615)[uVar3 * 0x1f8] < 0x00) {
    if ((uVar3 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x47;
      DAT_0221e42e = 0x43;
      FUN_02036304(uVar3);
      FUN_020361e4(0,DAT_0221e409);
      return;
    }
    DAT_0221e428 = 0x45;
    DAT_0221e42e = 0x43;
    FUN_02036304(uVar3);
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((uVar3 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x46;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  DAT_0221e428 = 0x44;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  return;
}
