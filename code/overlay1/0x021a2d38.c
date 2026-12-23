#pragma pseudocode raw

void FUN_021a2d38(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = DAT_0221e409;
  uVar4 = (uint)DAT_0221e408;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  iVar2 = FUN_02186c10(bVar1);
  uVar4 = (uint)DAT_0221e408;
  if (iVar2 == 0) {
    (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  }
  else {
    uVar3 = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe | 1;
  }
  (&DAT_0221d2bc)[uVar4 * 2] = uVar3;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d618)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4 == 2) {
    DAT_0221e428 = 0xb2;
    DAT_0221e42e = 0xb0;
    FUN_02036304((uint)DAT_0221e409);
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  DAT_0221e428 = 0xb1;
  DAT_0221e42e = 0x13;
  FUN_020361e4(0);
  return;
}
