#pragma pseudocode raw

void FUN_0219e22c(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_r3;
  undefined2 uVar3;
  
  uVar2 = (uint)DAT_0221e408;
  bVar1 = (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8];
  (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0;
  (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe;
  if ((bVar1 & 0x3f) >> 4 < 2) {
    bVar1 = (&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8];
    (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] =
         (&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0xc0 | 6;
    uVar2 = (uint)DAT_0221e408;
    if (((bVar1 & 0x3f) >> 4) + 2 < 3) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (&DAT_0221d2c2)[uVar2 * 4] = uVar3;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  else {
    uVar2 = (uint)DAT_0221e408;
    (&DAT_0221d2c0)[uVar2 * 8] = (&DAT_0221d2c0)[uVar2 * 8] & 0xc0 | 6;
    (&DAT_0221d2c2)[uVar2 * 4] = 0;
    (&DAT_0221d2bc)[uVar2 * 2] = (&DAT_0221d2bc)[uVar2 * 2] & 0xfffffffe | 1;
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x5c;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e408,&DAT_0221e400,0x19,in_r3);
  return;
}
