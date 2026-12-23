#pragma pseudocode raw

void FUN_0219dce4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  iVar2 = FUN_02186c4c(bVar1);
  uVar4 = (uint)DAT_0221e408;
  if (iVar2 == 0) {
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  }
  else {
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  (&DAT_0221d2bc)[uVar4 * 2] = uVar3;
  uVar4 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d619)[uVar4 * 0x1f8] & 0x1f) >> 4 == 0) {
    if ((uVar4 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x4d;
      DAT_0221e42e = 0x13;
      FUN_020361e4(0);
      return;
    }
    DAT_0221e428 = 0x4b;
    DAT_0221e42e = 0x13;
    FUN_020361e4(0);
    return;
  }
  if ((uVar4 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x4e;
    DAT_0221e42e = 0x4a;
    FUN_02036304(uVar4);
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  DAT_0221e428 = 0x4c;
  DAT_0221e42e = 0x4a;
  FUN_02036304(uVar4);
  FUN_020361e4(0,DAT_0221e409);
  return;
}
