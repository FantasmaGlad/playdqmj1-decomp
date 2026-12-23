#pragma pseudocode raw

void FUN_021a3904(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_0221e408;
  uVar3 = (uint)DAT_0221e409;
  (&DAT_0221d2c0)[uVar4 * 8] = (&DAT_0221d2c0)[uVar4 * 8] & 0xc0;
  cVar1 = (&DAT_0221d4ba)[uVar3 * 0x1f8];
  (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
  if (cVar1 == 0x01) {
    uVar3 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
    (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
  }
  else {
    iVar2 = FUN_02186fd4(DAT_0221e409);
    uVar3 = (uint)DAT_0221e408;
    if (iVar2 == 0) {
      (&DAT_0221d2c0)[uVar3 * 8] = (&DAT_0221d2c0)[uVar3 * 8] & 0xc0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    else {
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe | 1;
    }
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (((byte)(&DAT_0221d626)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 == 0) {
    DAT_0221e428 = 0xc4;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0xc5;
    FUN_020361e4(0);
    FUN_02036304(DAT_0221e409);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  return;
}
